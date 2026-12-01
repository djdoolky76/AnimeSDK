#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class COAJHGKGBCD;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FDPDIAHPHCK_JDBMDFJKNDE_OFFSET UNITYSDK_OFFSET(0x19A786D0)
#define FDPDIAHPHCK_LANJNCNKNKA_1_OFFSET UNITYSDK_OFFSET(0x19A787D0)
#define FDPDIAHPHCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A785B0)

inline static constexpr unsigned int FDPDIAHPHCK_TypeDefinitionIndex = 95286;

class FDPDIAHPHCK : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::COAJHGKGBCD*>** StaticGet_PPOEJLIAGBE()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::COAJHGKGBCD*>**)Il2CppClass::FromTypeDefinitionIndex(FDPDIAHPHCK_TypeDefinitionIndex)->GetStaticField(0x487A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDPDIAHPHCK__CCTOR_OFFSET))();
	}

	static ::COAJHGKGBCD* LANJNCNKNKA_1(::System::Type* MGKNOLFIFJA)
	{
		return ((::COAJHGKGBCD*(*)(::System::Type*))((::PBYTE)hIl2Cpp + FDPDIAHPHCK_LANJNCNKNKA_1_OFFSET))(MGKNOLFIFJA);
	}

	static ::System::Void JDBMDFJKNDE(::System::Type* MGKNOLFIFJA, ::COAJHGKGBCD* CBGGOBKGLBE)
	{
		return ((::System::Void(*)(::System::Type*, ::COAJHGKGBCD*))((::PBYTE)hIl2Cpp + FDPDIAHPHCK_JDBMDFJKNDE_OFFSET))(MGKNOLFIFJA, CBGGOBKGLBE);
	}
};
