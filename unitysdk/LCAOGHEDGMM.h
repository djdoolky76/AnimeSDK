#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNKGPNHLKBH.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataAliveType.h"

class JIMMPLNGKLD;
namespace MoleMole::HollowChessboard { class SceneAnimRenderSection; }
namespace System { class String; }

#define LCAOGHEDGMM_EDMGMPMKDGH_OFFSET UNITYSDK_OFFSET(0x168F0CE0)
#define LCAOGHEDGMM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168F0D00)
#define LCAOGHEDGMM_IFNCCLKMBMB_OFFSET UNITYSDK_OFFSET(0x168F0A10)
#define LCAOGHEDGMM_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x168F0CF0)
#define LCAOGHEDGMM_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x168F0B50)
#define LCAOGHEDGMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168F0A20)
#define LCAOGHEDGMM__CTOR_OFFSET UNITYSDK_OFFSET(0x168F09C0)

inline static constexpr unsigned int LCAOGHEDGMM_TypeDefinitionIndex = 67600;

class LCAOGHEDGMM : public ::CNKGPNHLKBH
{
public:
	::System::String* FKOJHAJGOHG; // 0x48

	::System::Void _ctor(::MoleMole::HollowChessboard::SceneAnimRenderSection* PHLAHGKEFEA, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::SceneAnimRenderSection*, ::MoleMole::HollowChessboard::RenderDataAliveType))((::PBYTE)hIl2Cpp + LCAOGHEDGMM__CTOR_OFFSET))(this, PHLAHGKEFEA, MBNMIBFNFIN);
	}

	::System::Boolean IFNCCLKMBMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAOGHEDGMM_IFNCCLKMBMB_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::JIMMPLNGKLD* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::JIMMPLNGKLD*))((::PBYTE)hIl2Cpp + LCAOGHEDGMM_PJOICDKBJKE_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAOGHEDGMM_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Boolean EDMGMPMKDGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAOGHEDGMM_EDMGMPMKDGH_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAOGHEDGMM_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::JIMMPLNGKLD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::JIMMPLNGKLD*))((::PBYTE)hIl2Cpp + LCAOGHEDGMM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC);
	}
};
