#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFCNNKFFPJD.h"
#include "unitysdk/GFNGKGJIECO.h"
#include "unitysdk/System/ValueType.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Reflection { class MethodInfo; }

#define KPFEOJNBJJO_DIMGFNNEFOE_1_OFFSET UNITYSDK_OFFSET(0x84C410)
#define KPFEOJNBJJO_DIMGFNNEFOE_OFFSET UNITYSDK_OFFSET(0x84C260)
#define KPFEOJNBJJO_GFBIMOFNOJJ_OFFSET UNITYSDK_OFFSET(0x84C340)
#define KPFEOJNBJJO_LJFKBPKKBGA_1_OFFSET UNITYSDK_OFFSET(0x84C2D0)
#define KPFEOJNBJJO_LJFKBPKKBGA_OFFSET UNITYSDK_OFFSET(0x84C270)
#define KPFEOJNBJJO_MIIDAJMLCNN_OFFSET UNITYSDK_OFFSET(0x84C3D0)
#define KPFEOJNBJJO_MLJONBMPIOD_1_OFFSET UNITYSDK_OFFSET(0x84C330)
#define KPFEOJNBJJO_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x84C1D0)
#define KPFEOJNBJJO_NFLLBPHFIBD_OFFSET UNITYSDK_OFFSET(0x84C380)

inline static constexpr unsigned int KPFEOJNBJJO_TypeDefinitionIndex = 79875;

struct alignas(8) KPFEOJNBJJO
{
	::EFCNNKFFPJD MDBPPDPNHFB; // 0x10
	::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* HALLHOEIGDG; // 0x20
	::System::Action_1<::HJHDHIOGGAI*>* IBFBAJGEBHB; // 0x28
	::GFNGKGJIECO DNMPLLAABDM; // 0x30

	::System::Void MLJONBMPIOD(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KPFEOJNBJJO_MLJONBMPIOD_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void DIMGFNNEFOE(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KPFEOJNBJJO_DIMGFNNEFOE_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void LJFKBPKKBGA(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + KPFEOJNBJJO_LJFKBPKKBGA_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void LJFKBPKKBGA_1(::System::Action_1<::HJHDHIOGGAI*>* FFAJEAOGCOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::HJHDHIOGGAI*>*))((::PBYTE)hIl2Cpp + KPFEOJNBJJO_LJFKBPKKBGA_1_OFFSET))(this, FFAJEAOGCOD);
	}

	::System::Void MLJONBMPIOD_1(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KPFEOJNBJJO_MLJONBMPIOD_1_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void GFBIMOFNOJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFEOJNBJJO_GFBIMOFNOJJ_OFFSET))(this);
	}

	::System::Void NFLLBPHFIBD(::System::Reflection::MethodInfo* PGIEOMLECNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + KPFEOJNBJJO_NFLLBPHFIBD_OFFSET))(this, PGIEOMLECNO);
	}

	::System::Void MIIDAJMLCNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFEOJNBJJO_MIIDAJMLCNN_OFFSET))(this);
	}

	::System::Void DIMGFNNEFOE_1(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KPFEOJNBJJO_DIMGFNNEFOE_1_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}
};
