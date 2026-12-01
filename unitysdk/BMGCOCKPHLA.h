#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class NPEDEPKEIJP;

#define BMGCOCKPHLA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1391C1C0)
#define BMGCOCKPHLA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13794560)
#define BMGCOCKPHLA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1391C0F0)
#define BMGCOCKPHLA_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x1391C0E0)
#define BMGCOCKPHLA_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x1391C0D0)
#define BMGCOCKPHLA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1391BFB0)
#define BMGCOCKPHLA__CCTOR_OFFSET UNITYSDK_OFFSET(0x137945B0)
#define BMGCOCKPHLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1391C010)

inline static constexpr unsigned int BMGCOCKPHLA_TypeDefinitionIndex = 44286;

class BMGCOCKPHLA : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x210; // 0x0
	::NPEDEPKEIJP* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMGCOCKPHLA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGCOCKPHLA__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGCOCKPHLA_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGCOCKPHLA_ONCLEAN_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::NPEDEPKEIJP* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NPEDEPKEIJP*))((::PBYTE)hIl2Cpp + BMGCOCKPHLA_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::NPEDEPKEIJP* MAIJMEKJHHI()
	{
		return ((::NPEDEPKEIJP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGCOCKPHLA_MAIJMEKJHHI_OFFSET))(this);
	}

	static ::BMGCOCKPHLA* GNKOMIEMKDG()
	{
		return ((::BMGCOCKPHLA*(*)())((::PBYTE)hIl2Cpp + BMGCOCKPHLA_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGCOCKPHLA_DIOHMLKHOHL_OFFSET))(this);
	}
};
