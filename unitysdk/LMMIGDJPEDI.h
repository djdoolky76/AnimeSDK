#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOELLPNNNAJ.h"

class JGBLDDBEOBC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMMIGDJPEDI_CHMOFOPGDDL_OFFSET UNITYSDK_OFFSET(0x15F2D8C0)
#define LMMIGDJPEDI_CLLFKIGJKDG_OFFSET UNITYSDK_OFFSET(0x15F2D680)
#define LMMIGDJPEDI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15F2CDC0)
#define LMMIGDJPEDI_LPCBGLCIMKE_OFFSET UNITYSDK_OFFSET(0x15F2DA60)
#define LMMIGDJPEDI_NAAHDBFPEKJ_OFFSET UNITYSDK_OFFSET(0x15F2CF90)
#define LMMIGDJPEDI_ONCREATE_OFFSET UNITYSDK_OFFSET(0x15F2CD40)
#define LMMIGDJPEDI_ONSTART_OFFSET UNITYSDK_OFFSET(0x15F2CD80)
#define LMMIGDJPEDI_UPDATE_OFFSET UNITYSDK_OFFSET(0x15F2CE00)
#define LMMIGDJPEDI__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F2CEF0)
#define LMMIGDJPEDI__CTOR_OFFSET UNITYSDK_OFFSET(0x15F2CE60)

inline static constexpr unsigned int LMMIGDJPEDI_TypeDefinitionIndex = 73078;

class LMMIGDJPEDI
{
public:
	static ::System::Collections::Generic::Dictionary_2<::HOELLPNNNAJ, ::JGBLDDBEOBC*>** StaticGet_IKIMCDNKMFG()
	{
		return (::System::Collections::Generic::Dictionary_2<::HOELLPNNNAJ, ::JGBLDDBEOBC*>**)Il2CppClass::FromTypeDefinitionIndex(LMMIGDJPEDI_TypeDefinitionIndex)->GetStaticField(0x4DEE0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMIGDJPEDI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMMIGDJPEDI__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMIGDJPEDI_ONCREATE_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMIGDJPEDI_ONSTART_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMIGDJPEDI_DISPOSE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LMMIGDJPEDI_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean NAAHDBFPEKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMIGDJPEDI_NAAHDBFPEKJ_OFFSET))(this);
	}

	::System::Void CLLFKIGJKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMIGDJPEDI_CLLFKIGJKDG_OFFSET))(this);
	}

	static ::System::Boolean CHMOFOPGDDL(::HOELLPNNNAJ GIFOCLMAOPI, ::JGBLDDBEOBC* CPNNFJICBAE)
	{
		return ((::System::Boolean(*)(::HOELLPNNNAJ, ::JGBLDDBEOBC*))((::PBYTE)hIl2Cpp + LMMIGDJPEDI_CHMOFOPGDDL_OFFSET))(GIFOCLMAOPI, CPNNFJICBAE);
	}

	static ::JGBLDDBEOBC* LPCBGLCIMKE(::HOELLPNNNAJ GIFOCLMAOPI)
	{
		return ((::JGBLDDBEOBC*(*)(::HOELLPNNNAJ))((::PBYTE)hIl2Cpp + LMMIGDJPEDI_LPCBGLCIMKE_OFFSET))(GIFOCLMAOPI);
	}
};
