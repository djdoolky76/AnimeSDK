#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPCKKKICBAF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ONGEHJOPHHN_CPJHEOCJOGF_OFFSET UNITYSDK_OFFSET(0x192821F0)
#define ONGEHJOPHHN_EIPKGPOOCAJ_OFFSET UNITYSDK_OFFSET(0x19282010)
#define ONGEHJOPHHN_FGAAKDLGPFH_OFFSET UNITYSDK_OFFSET(0x192823B0)
#define ONGEHJOPHHN_LADAIHCAGJL_OFFSET UNITYSDK_OFFSET(0x19282000)
#define ONGEHJOPHHN__CTOR_OFFSET UNITYSDK_OFFSET(0x19281FF0)

inline static constexpr unsigned int ONGEHJOPHHN_TypeDefinitionIndex = 74488;

class ONGEHJOPHHN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KPCKKKICBAF*>* _LJAOIHFGFFE_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGEHJOPHHN__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::KPCKKKICBAF*>* LADAIHCAGJL()
	{
		return ((::System::Collections::Generic::List_1<::KPCKKKICBAF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGEHJOPHHN_LADAIHCAGJL_OFFSET))(this);
	}

	::System::Void EIPKGPOOCAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGEHJOPHHN_EIPKGPOOCAJ_OFFSET))(this);
	}

	::System::Void CPJHEOCJOGF(::System::UInt32 NEFFJPANNAH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ONGEHJOPHHN_CPJHEOCJOGF_OFFSET))(this, NEFFJPANNAH);
	}

	::System::Void FGAAKDLGPFH(::System::Collections::Generic::List_1<::KPCKKKICBAF*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KPCKKKICBAF*>*))((::PBYTE)hIl2Cpp + ONGEHJOPHHN_FGAAKDLGPFH_OFFSET))(this, HNKPIJBBEMN);
	}
};
