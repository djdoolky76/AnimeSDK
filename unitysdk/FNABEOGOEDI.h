#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BILPFEOIMGL;
namespace MoleMole { class MonoEffectPluginGroundLighting; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNABEOGOEDI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17BBD800)
#define FNABEOGOEDI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17BBD720)
#define FNABEOGOEDI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17BBD890)
#define FNABEOGOEDI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17BBD5B0)
#define FNABEOGOEDI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BBD770)
#define FNABEOGOEDI__CTOR_OFFSET UNITYSDK_OFFSET(0x17BBD7F0)

inline static constexpr unsigned int FNABEOGOEDI_TypeDefinitionIndex = 71519;

class FNABEOGOEDI : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xC1; // 0x0
	::MoleMole::MonoEffectPluginGroundLighting* JJPHHKNDANB; // 0x48
	::System::Collections::Generic::List_1<::BILPFEOIMGL*>* OCGLPAJBOLN; // 0x50
	::MoleMole::EntityHandle KCLLFHIHJFN; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNABEOGOEDI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNABEOGOEDI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNABEOGOEDI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNABEOGOEDI_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNABEOGOEDI_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::FNABEOGOEDI* GNKOMIEMKDG()
	{
		return ((::FNABEOGOEDI*(*)())((::PBYTE)hIl2Cpp + FNABEOGOEDI_GNKOMIEMKDG_OFFSET))();
	}
};
