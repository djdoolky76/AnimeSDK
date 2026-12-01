#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class BOJBJAJHKBP;
class EEPHOFKFGMN;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HFDIBHIJIHK_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x13CEDB50)
#define HFDIBHIJIHK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x13CEDD20)
#define HFDIBHIJIHK_GENCKAIGENJ_OFFSET UNITYSDK_OFFSET(0x13CEDD10)
#define HFDIBHIJIHK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13CED9E0)
#define HFDIBHIJIHK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13CEDC10)
#define HFDIBHIJIHK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13CED950)
#define HFDIBHIJIHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CEDA30)
#define HFDIBHIJIHK__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEDAC0)

inline static constexpr unsigned int HFDIBHIJIHK_TypeDefinitionIndex = 81174;

class HFDIBHIJIHK : public ::ABOAIIFNBEF
{
public:
	static ::System::Int32* StaticGet_KFMOGAJMECD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HFDIBHIJIHK_TypeDefinitionIndex)->GetStaticField(0x12530);
	}
	// static const ::System::String* NCIKIEDLAGM; // 0x0
	// static const ::System::String* FKANPOLPGFK; // 0x0
	// static const ::System::String* DAOBLMIEJIK; // 0x0
	// static const ::System::String* EAECPMFPPCF; // 0x0
	// static const ::System::String* KIIDIKDOHBN; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x41; // 0x0
	::BOJBJAJHKBP* PNOHAFABMOL; // 0x48
	::EEPHOFKFGMN* FANKJIKKAJJ; // 0x50
	::System::Action_2<::System::String*, ::System::Object*>* IKKHDJGKDGK; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* ILNBMBNKPAP; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FCGFLFPMNNK; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFDIBHIJIHK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDIBHIJIHK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDIBHIJIHK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDIBHIJIHK_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::String* DHHGPBJELCA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* HONKNLAFDJM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + HFDIBHIJIHK_CBKLEJCBEGL_OFFSET))(this, DHHGPBJELCA, HONKNLAFDJM);
	}

	static ::HFDIBHIJIHK* GNKOMIEMKDG()
	{
		return ((::HFDIBHIJIHK*(*)())((::PBYTE)hIl2Cpp + HFDIBHIJIHK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean GENCKAIGENJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDIBHIJIHK_GENCKAIGENJ_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDIBHIJIHK_DIOHMLKHOHL_OFFSET))(this);
	}
};
