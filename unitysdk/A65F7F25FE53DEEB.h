#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOProceduralRollClip; }
namespace miHoYo::HYG::DOAnimation { class DOProceduralRollDriverHost; }

#define A65F7F25FE53DEEB_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0xBAA8B80)
#define A65F7F25FE53DEEB_EB214C566982754C_OFFSET UNITYSDK_OFFSET(0xBAA8D00)
#define A65F7F25FE53DEEB_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xBAA9170)
#define A65F7F25FE53DEEB_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0xBAA8F10)
#define A65F7F25FE53DEEB__CCTOR_OFFSET UNITYSDK_OFFSET(0xBAA90C0)

inline static constexpr unsigned int A65F7F25FE53DEEB_TypeDefinitionIndex = 9816;

class A65F7F25FE53DEEB : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_F8F11A4E69B96553()
	{
		return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(A65F7F25FE53DEEB_TypeDefinitionIndex)->GetStaticField(0xCE60, 2);
	}
	static ::miHoYo::HYG::DOAnimation::DOProceduralRollDriverHost** StaticGet_EAEC57409FC72A3F()
	{
		return (::miHoYo::HYG::DOAnimation::DOProceduralRollDriverHost**)Il2CppClass::FromTypeDefinitionIndex(A65F7F25FE53DEEB_TypeDefinitionIndex)->GetStaticField(0xCE68, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::DOAnimation::DOProceduralRollClip*>** StaticGet_ED150B9864197DD0()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::DOAnimation::DOProceduralRollClip*>**)Il2CppClass::FromTypeDefinitionIndex(A65F7F25FE53DEEB_TypeDefinitionIndex)->GetStaticField(0xCE70, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A65F7F25FE53DEEB__CCTOR_OFFSET))();
	}

	static ::System::Void A94F3AE947DD2675(::System::UInt64 FF83C1BEFCB0ECDF, ::miHoYo::HYG::DOAnimation::DOProceduralRollClip* EB780E04E31A524D)
	{
		return ((::System::Void(*)(::System::UInt64, ::miHoYo::HYG::DOAnimation::DOProceduralRollClip*))((::PBYTE)hIl2Cpp + A65F7F25FE53DEEB_A94F3AE947DD2675_OFFSET))(FF83C1BEFCB0ECDF, EB780E04E31A524D);
	}

	static ::System::Void EB214C566982754C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A65F7F25FE53DEEB_EB214C566982754C_OFFSET))();
	}

	static ::System::Void FBD7C636609A3FC2(::System::UInt64 FF83C1BEFCB0ECDF, ::miHoYo::HYG::DOAnimation::DOProceduralRollClip* EB780E04E31A524D)
	{
		return ((::System::Void(*)(::System::UInt64, ::miHoYo::HYG::DOAnimation::DOProceduralRollClip*))((::PBYTE)hIl2Cpp + A65F7F25FE53DEEB_FBD7C636609A3FC2_OFFSET))(FF83C1BEFCB0ECDF, EB780E04E31A524D);
	}

	static ::System::Void F2C50CDCC4F7DA5B(::System::Single BD42F009B59E4028)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + A65F7F25FE53DEEB_F2C50CDCC4F7DA5B_OFFSET))(BD42F009B59E4028);
	}
};
