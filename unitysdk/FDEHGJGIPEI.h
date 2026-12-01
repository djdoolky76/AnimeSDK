#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class EqualityComparer_1; }

#define FDEHGJGIPEI_ACOLPNDOAML_OFFSET UNITYSDK_OFFSET(0x20ED7EB0)
#define FDEHGJGIPEI_IENFACAOBHB_OFFSET UNITYSDK_OFFSET(0x20ED7E50)
#define FDEHGJGIPEI_LOCCAOLJADI_OFFSET UNITYSDK_OFFSET(0x20ED7DF0)
#define FDEHGJGIPEI_MFLPEFEFPEE_OFFSET UNITYSDK_OFFSET(0x20ED7D90)
#define FDEHGJGIPEI__CCTOR_OFFSET UNITYSDK_OFFSET(0x20ED7CB0)

inline static constexpr unsigned int FDEHGJGIPEI_TypeDefinitionIndex = 18692;

class FDEHGJGIPEI : public ::System::Object
{
public:
	static ::System::Collections::Generic::EqualityComparer_1<::System::Double>** StaticGet__ABPGPCFNFFE_k__BackingField()
	{
		return (::System::Collections::Generic::EqualityComparer_1<::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(FDEHGJGIPEI_TypeDefinitionIndex)->GetStaticField(0x8260);
	}
	static ::System::Collections::Generic::EqualityComparer_1<::System::Nullable_1<::System::Double>>** StaticGet__JGNLHEECAPI_k__BackingField()
	{
		return (::System::Collections::Generic::EqualityComparer_1<::System::Nullable_1<::System::Double>>**)Il2CppClass::FromTypeDefinitionIndex(FDEHGJGIPEI_TypeDefinitionIndex)->GetStaticField(0x8268);
	}
	static ::System::Collections::Generic::EqualityComparer_1<::System::Single>** StaticGet__GNOJGOFDLHD_k__BackingField()
	{
		return (::System::Collections::Generic::EqualityComparer_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FDEHGJGIPEI_TypeDefinitionIndex)->GetStaticField(0x8270);
	}
	static ::System::Collections::Generic::EqualityComparer_1<::System::Nullable_1<::System::Single>>** StaticGet__JDJICMMOEDP_k__BackingField()
	{
		return (::System::Collections::Generic::EqualityComparer_1<::System::Nullable_1<::System::Single>>**)Il2CppClass::FromTypeDefinitionIndex(FDEHGJGIPEI_TypeDefinitionIndex)->GetStaticField(0x8278);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDEHGJGIPEI__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::EqualityComparer_1<::System::Single>* MFLPEFEFPEE()
	{
		return ((::System::Collections::Generic::EqualityComparer_1<::System::Single>*(*)())((::PBYTE)hIl2Cpp + FDEHGJGIPEI_MFLPEFEFPEE_OFFSET))();
	}

	static ::System::Collections::Generic::EqualityComparer_1<::System::Nullable_1<::System::Single>>* LOCCAOLJADI()
	{
		return ((::System::Collections::Generic::EqualityComparer_1<::System::Nullable_1<::System::Single>>*(*)())((::PBYTE)hIl2Cpp + FDEHGJGIPEI_LOCCAOLJADI_OFFSET))();
	}

	static ::System::Collections::Generic::EqualityComparer_1<::System::Double>* IENFACAOBHB()
	{
		return ((::System::Collections::Generic::EqualityComparer_1<::System::Double>*(*)())((::PBYTE)hIl2Cpp + FDEHGJGIPEI_IENFACAOBHB_OFFSET))();
	}

	static ::System::Collections::Generic::EqualityComparer_1<::System::Nullable_1<::System::Double>>* ACOLPNDOAML()
	{
		return ((::System::Collections::Generic::EqualityComparer_1<::System::Nullable_1<::System::Double>>*(*)())((::PBYTE)hIl2Cpp + FDEHGJGIPEI_ACOLPNDOAML_OFFSET))();
	}
};
