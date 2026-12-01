#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPDPIDODMDM.h"
#include "unitysdk/LLCCNFJCNAK.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHDHJGBIFOJ_EABCAMHIIDL_OFFSET UNITYSDK_OFFSET(0x19645CE0)
#define DHDHJGBIFOJ_FPBDJMMBLKE_OFFSET UNITYSDK_OFFSET(0x196461E0)
#define DHDHJGBIFOJ_GPKDNLJCGLK_OFFSET UNITYSDK_OFFSET(0x196462A0)
#define DHDHJGBIFOJ_OELLMBPLNGF_OFFSET UNITYSDK_OFFSET(0x19645E10)
#define DHDHJGBIFOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x19645BF0)

inline static constexpr unsigned int DHDHJGBIFOJ_TypeDefinitionIndex = 44983;

class DHDHJGBIFOJ : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_OGJCBHGPJKP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DHDHJGBIFOJ_TypeDefinitionIndex)->GetStaticField(0x4D740);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHDHJGBIFOJ__CCTOR_OFFSET))();
	}

	static ::System::Void EABCAMHIIDL(::LLCCNFJCNAK MBHPCMOCPBB)
	{
		return ((::System::Void(*)(::LLCCNFJCNAK))((::PBYTE)hIl2Cpp + DHDHJGBIFOJ_EABCAMHIIDL_OFFSET))(MBHPCMOCPBB);
	}

	static ::System::Boolean FPBDJMMBLKE(::System::String* HNKPIJBBEMN, ::LLCCNFJCNAK& MBHPCMOCPBB)
	{
		return ((::System::Boolean(*)(::System::String*, ::LLCCNFJCNAK&))((::PBYTE)hIl2Cpp + DHDHJGBIFOJ_FPBDJMMBLKE_OFFSET))(HNKPIJBBEMN, MBHPCMOCPBB);
	}

	static ::LLCCNFJCNAK GPKDNLJCGLK(::JPDPIDODMDM DLPMHCDHMFL)
	{
		return ((::LLCCNFJCNAK(*)(::JPDPIDODMDM))((::PBYTE)hIl2Cpp + DHDHJGBIFOJ_GPKDNLJCGLK_OFFSET))(DLPMHCDHMFL);
	}

	static ::System::Boolean OELLMBPLNGF(::System::Int32 KJECDBIOIML, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + DHDHJGBIFOJ_OELLMBPLNGF_OFFSET))(KJECDBIOIML, FBOBPCBMJCP);
	}
};
