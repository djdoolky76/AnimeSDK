#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPJCNIBHJNE.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

class DLMOFOEEENC;
class ENFCHMFLPFJ;
class OMAEGAOCBAK;

#define CHAHKKMPNBC_ALGFBEPKEJJ_OFFSET UNITYSDK_OFFSET(0x12C29E90)
#define CHAHKKMPNBC_CALCDGCNNFL_OFFSET UNITYSDK_OFFSET(0x12C29DE0)
#define CHAHKKMPNBC_FIGLLCEGKCJ_OFFSET UNITYSDK_OFFSET(0x12C29DB0)
#define CHAHKKMPNBC_GKOMKIPPDCN_OFFSET UNITYSDK_OFFSET(0x12C2A2B0)
#define CHAHKKMPNBC_MFFABGAHEOM_OFFSET UNITYSDK_OFFSET(0x12C29EF0)
#define CHAHKKMPNBC_OHOBJEIBABE_OFFSET UNITYSDK_OFFSET(0x12C2A040)
#define CHAHKKMPNBC__CTOR_OFFSET UNITYSDK_OFFSET(0x12C29DA0)

inline static constexpr unsigned int CHAHKKMPNBC_TypeDefinitionIndex = 63234;

class CHAHKKMPNBC : public ::MPJCNIBHJNE
{
public:
	::OMAEGAOCBAK* CAPKHEMJFDF; // 0xC0
	::System::UInt32 NAOOJMBJMCH; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHKKMPNBC__CTOR_OFFSET))(this);
	}

	::System::Boolean FIGLLCEGKCJ(::ENFCHMFLPFJ* HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENFCHMFLPFJ*))((::PBYTE)hIl2Cpp + CHAHKKMPNBC_FIGLLCEGKCJ_OFFSET))(this, HNCJDLDAJNM);
	}

	::System::Boolean CALCDGCNNFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHKKMPNBC_CALCDGCNNFL_OFFSET))(this);
	}

	::System::Void ALGFBEPKEJJ(::OMAEGAOCBAK* LNHBBBJHJAP)
	{
		return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + CHAHKKMPNBC_ALGFBEPKEJJ_OFFSET))(this, LNHBBBJHJAP);
	}

	::System::Int32 MFFABGAHEOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHKKMPNBC_MFFABGAHEOM_OFFSET))(this);
	}

	::System::Void GKOMKIPPDCN(::DLMOFOEEENC* HBJOMBHDEDL, ::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Int32 HJMOHGNCGOO)
	{
		return ((::System::Void(*)(::PVOID, ::DLMOFOEEENC*, ::NodeGraph::VariantUnion, ::System::Int32))((::PBYTE)hIl2Cpp + CHAHKKMPNBC_GKOMKIPPDCN_OFFSET))(this, HBJOMBHDEDL, NEHBKNAHKAA, HJMOHGNCGOO);
	}

	::System::Boolean OHOBJEIBABE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHKKMPNBC_OHOBJEIBABE_OFFSET))(this);
	}
};
