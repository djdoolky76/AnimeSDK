#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLGLIBDKDCO.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class ANDBFNNEIPB;
namespace System { class Action; }
namespace System { class String; }

#define DOLELDEDIAK_ABLENOAKAJL_OFFSET UNITYSDK_OFFSET(0x13B0D460)
#define DOLELDEDIAK_ADGKNNEENMF_OFFSET UNITYSDK_OFFSET(0x13B0D3B0)
#define DOLELDEDIAK_BGEEOJEPJIC_OFFSET UNITYSDK_OFFSET(0x13B0D440)
#define DOLELDEDIAK_CBKOFAGGGBJ_OFFSET UNITYSDK_OFFSET(0x13B0D450)
#define DOLELDEDIAK_GBGDAIELJCA_OFFSET UNITYSDK_OFFSET(0x13B0D4F0)
#define DOLELDEDIAK_JFPINEJOAHA_OFFSET UNITYSDK_OFFSET(0x13B0D500)
#define DOLELDEDIAK_JMICDKENLHA_OFFSET UNITYSDK_OFFSET(0x13B0D1F0)
#define DOLELDEDIAK_KCECEFIMPBG_OFFSET UNITYSDK_OFFSET(0x13B0D170)
#define DOLELDEDIAK_KDJCHGMMAND_OFFSET UNITYSDK_OFFSET(0x13B0D1B0)
#define DOLELDEDIAK_LGHGNNMCIBD_OFFSET UNITYSDK_OFFSET(0x13B0D2D0)
#define DOLELDEDIAK_MONCECEJFKD_OFFSET UNITYSDK_OFFSET(0x13B0D240)
#define DOLELDEDIAK__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0D230)

inline static constexpr unsigned int DOLELDEDIAK_TypeDefinitionIndex = 52299;

class DOLELDEDIAK : public ::KLGLIBDKDCO
{
public:
	::ANDBFNNEIPB* _IENOHJLBNOM_k__BackingField; // 0x20
	::System::String* _BPOMINMKFOB_k__BackingField; // 0x28
	::System::Action* OPPLJNCBMDE; // 0x30
	::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA; // 0x38
	::System::Int32 OGOIEJEJIFJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLELDEDIAK__CTOR_OFFSET))(this);
	}

	::System::Void KCECEFIMPBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLELDEDIAK_KCECEFIMPBG_OFFSET))(this);
	}

	::System::Void KDJCHGMMAND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLELDEDIAK_KDJCHGMMAND_OFFSET))(this);
	}

	::System::Boolean JMICDKENLHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLELDEDIAK_JMICDKENLHA_OFFSET))(this);
	}

	::System::Boolean MONCECEJFKD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLELDEDIAK_MONCECEJFKD_OFFSET))(this);
	}

	::System::Boolean LGHGNNMCIBD(::MoleMole::HollowChessboard::RenderDataHandle PHPAFEBELHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::RenderDataHandle))((::PBYTE)hIl2Cpp + DOLELDEDIAK_LGHGNNMCIBD_OFFSET))(this, PHPAFEBELHA);
	}

	::System::Void ADGKNNEENMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLELDEDIAK_ADGKNNEENMF_OFFSET))(this);
	}

	::ANDBFNNEIPB* BGEEOJEPJIC()
	{
		return ((::ANDBFNNEIPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLELDEDIAK_BGEEOJEPJIC_OFFSET))(this);
	}

	::System::Void CBKOFAGGGBJ(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DOLELDEDIAK_CBKOFAGGGBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ABLENOAKAJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLELDEDIAK_ABLENOAKAJL_OFFSET))(this);
	}

	::System::String* GBGDAIELJCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLELDEDIAK_GBGDAIELJCA_OFFSET))(this);
	}

	::System::Void JFPINEJOAHA(::ANDBFNNEIPB* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ANDBFNNEIPB*))((::PBYTE)hIl2Cpp + DOLELDEDIAK_JFPINEJOAHA_OFFSET))(this, HNKPIJBBEMN);
	}
};
