#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIAPDHBHPBH.h"
#include "unitysdk/MPOBLPADOKC.h"

namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PKCNDIJPDHO_AACLIKKNJBH_OFFSET UNITYSDK_OFFSET(0x195A8240)
#define PKCNDIJPDHO_APLPMCHHNKN_OFFSET UNITYSDK_OFFSET(0x195A84A0)
#define PKCNDIJPDHO_DEHNIDAGBLN_OFFSET UNITYSDK_OFFSET(0x195A8250)
#define PKCNDIJPDHO_EBFGBNOHIBP_OFFSET UNITYSDK_OFFSET(0x195A81E0)
#define PKCNDIJPDHO_EIGPBHFMKHP_OFFSET UNITYSDK_OFFSET(0x195A8300)
#define PKCNDIJPDHO_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x195A8140)
#define PKCNDIJPDHO_FLJBPMCAPIL_OFFSET UNITYSDK_OFFSET(0x195A82F0)
#define PKCNDIJPDHO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x195A7FB0)
#define PKCNDIJPDHO_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x195A80F0)
#define PKCNDIJPDHO_MOBNNDPPDIP_OFFSET UNITYSDK_OFFSET(0x195A82E0)
#define PKCNDIJPDHO_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x195A8050)
#define PKCNDIJPDHO_OLLNAJLDIFA_OFFSET UNITYSDK_OFFSET(0x195A8410)
#define PKCNDIJPDHO__CTOR_OFFSET UNITYSDK_OFFSET(0x195A8230)

inline static constexpr unsigned int PKCNDIJPDHO_TypeDefinitionIndex = 75067;

class PKCNDIJPDHO : public ::LIAPDHBHPBH
{
public:
	::System::Collections::Generic::List_1<::MPOBLPADOKC>* KBOKAFPLIAI; // 0x38
	::LIAPDHBHPBH* EPKGEFFCFHL; // 0x40
	::System::Boolean _HCMMGJLNKOB_k__BackingField; // 0x48
	::System::Boolean _HLIKKGICFBN_k__BackingField; // 0x49

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCNDIJPDHO__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Cinemachine::CinemachineVirtualCameraBase* JMLCILBHHEJ, ::LIAPDHBHPBH* DLLHDLEJGPF, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::LIAPDHBHPBH*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_KBMCCJFGBFI_OFFSET))(this, JMLCILBHHEJ, DLLHDLEJGPF, PHHDCIKMJBO);
	}

	::System::Void OECMKIHHLPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_OECMKIHHLPJ_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_FBNEMGNHFCG_OFFSET))(this);
	}

	::System::Void EBFGBNOHIBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_EBFGBNOHIBP_OFFSET))(this);
	}

	::System::Void AACLIKKNJBH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_AACLIKKNJBH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_LKEINCMGLAI_OFFSET))(this, HMHGDJJCJCA);
	}

	::System::Void DEHNIDAGBLN(::MPOBLPADOKC HMPCDIMNECO)
	{
		return ((::System::Void(*)(::PVOID, ::MPOBLPADOKC))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_DEHNIDAGBLN_OFFSET))(this, HMPCDIMNECO);
	}

	::System::Boolean MOBNNDPPDIP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_MOBNNDPPDIP_OFFSET))(this);
	}

	::System::Boolean FLJBPMCAPIL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_FLJBPMCAPIL_OFFSET))(this);
	}

	::System::Void EIGPBHFMKHP(::MPOBLPADOKC HMPCDIMNECO)
	{
		return ((::System::Void(*)(::PVOID, ::MPOBLPADOKC))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_EIGPBHFMKHP_OFFSET))(this, HMPCDIMNECO);
	}

	::System::Boolean OLLNAJLDIFA(::MPOBLPADOKC HMPCDIMNECO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MPOBLPADOKC))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_OLLNAJLDIFA_OFFSET))(this, HMPCDIMNECO);
	}

	::System::Void APLPMCHHNKN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKCNDIJPDHO_APLPMCHHNKN_OFFSET))(this, HNKPIJBBEMN);
	}
};
