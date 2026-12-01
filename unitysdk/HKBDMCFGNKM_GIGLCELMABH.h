#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HKBDMCFGNKM;
class PPNGGGNNEHC;
namespace System { class Action; }

#define HKBDMCFGNKM_GIGLCELMABH_DHDCLCJLBJN_OFFSET UNITYSDK_OFFSET(0x1C70E6C0)
#define HKBDMCFGNKM_GIGLCELMABH_FBBOIMCJDIF_OFFSET UNITYSDK_OFFSET(0x1C70E9A0)
#define HKBDMCFGNKM_GIGLCELMABH_IDLCOEEODGE_OFFSET UNITYSDK_OFFSET(0x1C70EA10)
#define HKBDMCFGNKM_GIGLCELMABH_PILMFJPLKCJ_OFFSET UNITYSDK_OFFSET(0x1C70E930)
#define HKBDMCFGNKM_GIGLCELMABH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70E6B0)

inline static constexpr unsigned int HKBDMCFGNKM_GIGLCELMABH_TypeDefinitionIndex = 77886;

class HKBDMCFGNKM_GIGLCELMABH : public ::System::Object
{
public:
	::PPNGGGNNEHC* HBJOMBHDEDL; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::HKBDMCFGNKM* FNBOEMNMCMG; // 0x20
	::System::Boolean EBLNPEBNEAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_GIGLCELMABH__CTOR_OFFSET))(this);
	}

	::System::Void DHDCLCJLBJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_GIGLCELMABH_DHDCLCJLBJN_OFFSET))(this);
	}

	::System::Void PILMFJPLKCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_GIGLCELMABH_PILMFJPLKCJ_OFFSET))(this);
	}

	::System::Void FBBOIMCJDIF(::System::UInt32 HDHFNMHAMOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_GIGLCELMABH_FBBOIMCJDIF_OFFSET))(this, HDHFNMHAMOD);
	}

	::System::Void IDLCOEEODGE(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 MOLPIGEOBOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_GIGLCELMABH_IDLCOEEODGE_OFFSET))(this, GJFHHEBPBIF, MOLPIGEOBOM);
	}
};
