#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGMOKPGFINB;
namespace MoleMole { class UIBaseController; }
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define LMPOBFDEKGF_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x15DA1BB0)
#define LMPOBFDEKGF_HDMHCDIPNGH_OFFSET UNITYSDK_OFFSET(0x15DA18E0)
#define LMPOBFDEKGF_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x15DA0FD0)
#define LMPOBFDEKGF_JKANGCEJLNC_OFFSET UNITYSDK_OFFSET(0x15DA1C10)
#define LMPOBFDEKGF_KFLEEJIJIDL_OFFSET UNITYSDK_OFFSET(0x15DA19F0)
#define LMPOBFDEKGF_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15DA0F70)
#define LMPOBFDEKGF__CTOR_OFFSET UNITYSDK_OFFSET(0x15DA0F60)

inline static constexpr unsigned int LMPOBFDEKGF_TypeDefinitionIndex = 46249;

class LMPOBFDEKGF : public ::System::Object
{
public:
	::HGMOKPGFINB* PIOCAAOBCLI; // 0x10
	::System::Func_1<::HGMOKPGFINB*>* KCKCPMHLEIH; // 0x18

	::System::Void _ctor(::System::Func_1<::HGMOKPGFINB*>* LMFMGBMKNFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::HGMOKPGFINB*>*))((::PBYTE)hIl2Cpp + LMPOBFDEKGF__CTOR_OFFSET))(this, LMFMGBMKNFK);
	}

	::System::Void NEEPDNJDOEE(::System::Boolean JAKPMONBELA, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LMPOBFDEKGF_NEEPDNJDOEE_OFFSET))(this, JAKPMONBELA, CJOMFDLAFLI);
	}

	::System::Void ICIGKKOPOGM(::System::Boolean JAKPMONBELA, ::System::Action* CJOMFDLAFLI, ::System::Boolean MONCHGMGEEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + LMPOBFDEKGF_ICIGKKOPOGM_OFFSET))(this, JAKPMONBELA, CJOMFDLAFLI, MONCHGMGEEA);
	}

	::HGMOKPGFINB* HDMHCDIPNGH()
	{
		return ((::HGMOKPGFINB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPOBFDEKGF_HDMHCDIPNGH_OFFSET))(this);
	}

	::System::Void GNOFNKNJOLE(::System::Boolean JAKPMONBELA, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LMPOBFDEKGF_GNOFNKNJOLE_OFFSET))(this, JAKPMONBELA, CJOMFDLAFLI);
	}

	::System::Boolean JKANGCEJLNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPOBFDEKGF_JKANGCEJLNC_OFFSET))(this);
	}

	static ::System::Boolean KFLEEJIJIDL(::MoleMole::UIBaseController* KALKEPJLGIN, ::System::Boolean MONCHGMGEEA)
	{
		return ((::System::Boolean(*)(::MoleMole::UIBaseController*, ::System::Boolean))((::PBYTE)hIl2Cpp + LMPOBFDEKGF_KFLEEJIJIDL_OFFSET))(KALKEPJLGIN, MONCHGMGEEA);
	}
};
