#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/miHoYo/HYG/CppRepMirrorEntityKind.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F9901A87F1A1B4E2_A3B38FDF395BB818_OFFSET UNITYSDK_OFFSET(0xC542FA0)
#define F9901A87F1A1B4E2_A77198A18FE31D83_OFFSET UNITYSDK_OFFSET(0xC542D90)
#define F9901A87F1A1B4E2_A869578FE85C83D3_OFFSET UNITYSDK_OFFSET(0xC542D50)
#define F9901A87F1A1B4E2_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xC541F90)
#define F9901A87F1A1B4E2_AA0A04A14A74FAAA_OFFSET UNITYSDK_OFFSET(0xC542820)
#define F9901A87F1A1B4E2_BBD7907C5A631D5F_OFFSET UNITYSDK_OFFSET(0xC542620)
#define F9901A87F1A1B4E2_F2286C28144C03DE_OFFSET UNITYSDK_OFFSET(0xC542420)
#define F9901A87F1A1B4E2_F4EDDB56AF63E4C2_OFFSET UNITYSDK_OFFSET(0xC541D90)
#define F9901A87F1A1B4E2__CCTOR_OFFSET UNITYSDK_OFFSET(0xC5433E0)

inline static constexpr unsigned int F9901A87F1A1B4E2_TypeDefinitionIndex = 1427;

class F9901A87F1A1B4E2 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::ValueTuple_3<::miHoYo::HYG::CppRepMirrorEntityKind, ::System::Boolean, ::System::Boolean>>** StaticGet_A06D557FDD0195D6()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::ValueTuple_3<::miHoYo::HYG::CppRepMirrorEntityKind, ::System::Boolean, ::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(F9901A87F1A1B4E2_TypeDefinitionIndex)->GetStaticField(0xF5E0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>** StaticGet_E3D6ECD4DC0283C1()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(F9901A87F1A1B4E2_TypeDefinitionIndex)->GetStaticField(0xF5E8, 2);
	}
	static ::System::String** StaticGet_E8634A9403B1BEC0()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F9901A87F1A1B4E2_TypeDefinitionIndex)->GetStaticField(0xF5F0, 2);
	}
	static ::System::Boolean* StaticGet_BC6417495A00E56E()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F9901A87F1A1B4E2_TypeDefinitionIndex)->GetStaticField(0x8968, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F9901A87F1A1B4E2__CCTOR_OFFSET))();
	}

	static ::System::Void F4EDDB56AF63E4C2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F9901A87F1A1B4E2_F4EDDB56AF63E4C2_OFFSET))();
	}

	static ::miHoYo::HYG::CppRepMirrorEntityKind F2286C28144C03DE(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::miHoYo::HYG::CppRepMirrorEntityKind(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F9901A87F1A1B4E2_F2286C28144C03DE_OFFSET))(EE32B1CCBFAD5A5B);
	}

	static ::System::Boolean BBD7907C5A631D5F(::System::Type* A446996F50BA2D0B, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::System::Type*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F9901A87F1A1B4E2_BBD7907C5A631D5F_OFFSET))(A446996F50BA2D0B, EE32B1CCBFAD5A5B);
	}

	static ::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F9901A87F1A1B4E2_A8D8632552743CF1_OFFSET))();
	}

	static ::System::String* A869578FE85C83D3()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + F9901A87F1A1B4E2_A869578FE85C83D3_OFFSET))();
	}

	static ::System::Type* AA0A04A14A74FAAA(::System::String* BDAB47EDFA0EB4FD)
	{
		return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + F9901A87F1A1B4E2_AA0A04A14A74FAAA_OFFSET))(BDAB47EDFA0EB4FD);
	}

	static ::System::Boolean A77198A18FE31D83(::System::Type* A446996F50BA2D0B, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::System::Type*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F9901A87F1A1B4E2_A77198A18FE31D83_OFFSET))(A446996F50BA2D0B, EE32B1CCBFAD5A5B);
	}

	static ::System::String* A3B38FDF395BB818()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + F9901A87F1A1B4E2_A3B38FDF395BB818_OFFSET))();
	}
};
