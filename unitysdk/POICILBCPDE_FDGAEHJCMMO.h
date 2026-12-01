#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POICILBCPDE_FDGAEHJCMMO_EBIANNAHHJF.h"
#include "unitysdk/POICILBCPDE_FLCBAGIJMBP.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class POICILBCPDE;
class POICILBCPDE_KOGLNHGOGGM;
namespace System { template <typename T> class Predicate_1; }

#define POICILBCPDE_FDGAEHJCMMO_EEGBGODNKCM_OFFSET UNITYSDK_OFFSET(0x1DEEEC80)
#define POICILBCPDE_FDGAEHJCMMO_GILLICFBEHH_OFFSET UNITYSDK_OFFSET(0x1DEEF080)
#define POICILBCPDE_FDGAEHJCMMO_JADOBLPNKFJ_OFFSET UNITYSDK_OFFSET(0x1DEEFC10)
#define POICILBCPDE_FDGAEHJCMMO_KFHLMDNHDMB_OFFSET UNITYSDK_OFFSET(0x1DEEF640)
#define POICILBCPDE_FDGAEHJCMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEEC70)

inline static constexpr unsigned int POICILBCPDE_FDGAEHJCMMO_TypeDefinitionIndex = 90760;

class POICILBCPDE_FDGAEHJCMMO : public ::System::Object
{
public:
	::System::Nullable_1<::System::Object*> APHOMJFMFOL; // 0x10
	::System::Byte _padding0[0x20];
	::POICILBCPDE_KOGLNHGOGGM* HIFFBLBMCFE; // 0x38
	::System::Nullable_1<::System::Object*> LKBMIGODLEI; // 0x40
	::System::Byte _padding1[0x30];
	::POICILBCPDE_FDGAEHJCMMO_EBIANNAHHJF DLFCICJEJFC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POICILBCPDE_FDGAEHJCMMO__CTOR_OFFSET))(this);
	}

	::POICILBCPDE_FLCBAGIJMBP EEGBGODNKCM()
	{
		return ((::POICILBCPDE_FLCBAGIJMBP(*)(::PVOID))((::PBYTE)hIl2Cpp + POICILBCPDE_FDGAEHJCMMO_EEGBGODNKCM_OFFSET))(this);
	}

	::System::Boolean GILLICFBEHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + POICILBCPDE_FDGAEHJCMMO_GILLICFBEHH_OFFSET))(this);
	}

	::System::Int32 KFHLMDNHDMB(::POICILBCPDE* HFPALBLPPOO)
	{
		return ((::System::Int32(*)(::PVOID, ::POICILBCPDE*))((::PBYTE)hIl2Cpp + POICILBCPDE_FDGAEHJCMMO_KFHLMDNHDMB_OFFSET))(this, HFPALBLPPOO);
	}

	::System::Void JADOBLPNKFJ(::POICILBCPDE* HFPALBLPPOO, ::System::Predicate_1<::System::Object*>* MEIACKANMBN, ::System::Boolean HFLMMEEMEGI)
	{
		return ((::System::Void(*)(::PVOID, ::POICILBCPDE*, ::System::Predicate_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + POICILBCPDE_FDGAEHJCMMO_JADOBLPNKFJ_OFFSET))(this, HFPALBLPPOO, MEIACKANMBN, HFLMMEEMEGI);
	}
};
