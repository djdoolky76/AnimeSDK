#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNMOMLMFIGN;
namespace System { class Action; }

#define DNMOMLMFIGN_NAOKGLOHGBF_EFBFLIPAOLO_OFFSET UNITYSDK_OFFSET(0x15549ED0)
#define DNMOMLMFIGN_NAOKGLOHGBF_NINLFPEODMA_OFFSET UNITYSDK_OFFSET(0x1554A0C0)
#define DNMOMLMFIGN_NAOKGLOHGBF_OEELFMHJMHG_OFFSET UNITYSDK_OFFSET(0x15549EB0)
#define DNMOMLMFIGN_NAOKGLOHGBF__CTOR_OFFSET UNITYSDK_OFFSET(0x15542050)

inline static constexpr unsigned int DNMOMLMFIGN_NAOKGLOHGBF_TypeDefinitionIndex = 47419;

class DNMOMLMFIGN_NAOKGLOHGBF : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x18
	::System::Int32 KEANFKPAHIP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_NAOKGLOHGBF__CTOR_OFFSET))(this);
	}

	::System::Void OEELFMHJMHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_NAOKGLOHGBF_OEELFMHJMHG_OFFSET))(this);
	}

	::System::Void EFBFLIPAOLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_NAOKGLOHGBF_EFBFLIPAOLO_OFFSET))(this);
	}

	::System::Single NINLFPEODMA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_NAOKGLOHGBF_NINLFPEODMA_OFFSET))(this);
	}
};
