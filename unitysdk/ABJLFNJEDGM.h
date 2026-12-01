#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABJLFNJEDGM_ILLJLCGFPGC.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class ScreenSpaceAmbientOcclusionBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABJLFNJEDGM_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x136D5820)
#define ABJLFNJEDGM_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x136D5810)
#define ABJLFNJEDGM_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x136D5830)
#define ABJLFNJEDGM_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x136D2F30)
#define ABJLFNJEDGM_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x136D2AC0)
#define ABJLFNJEDGM_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x136D2D20)
#define ABJLFNJEDGM_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x136D4920)
#define ABJLFNJEDGM__CTOR_OFFSET UNITYSDK_OFFSET(0x136D5740)

inline static constexpr unsigned int ABJLFNJEDGM_TypeDefinitionIndex = 54289;

class ABJLFNJEDGM
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::ScreenSpaceAmbientOcclusionBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean MHKMIOMCFME; // 0x30
	::System::Boolean KOCDIIJDGAP; // 0x31
	::System::Boolean DPCLEJCMOBH; // 0x32
	::System::Boolean JCMJLCGPLCJ; // 0x33
	::System::Boolean GHPGEMFKJBL; // 0x34
	::System::Boolean LCBAFNCILKE; // 0x35
	::System::Boolean LKDIMNIOJGM; // 0x36
	::System::Boolean MCPCCNNLJOG; // 0x37
	::System::Int32 CCJPBAPNGNP; // 0x38
	::System::Boolean DHPOLMKHAGA; // 0x3C
	::System::Boolean KMOMAACFNDC; // 0x3D
	::System::Boolean LEDEEMJABJE; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Single BGJFGDGNBNL; // 0x40
	::System::Int32 KNOCLHPDOFL; // 0x44
	::System::Boolean LANLODADDAD; // 0x48
	::System::Boolean BDLECGFMANE; // 0x49
	::System::Boolean GKJDEAPJHOM; // 0x4A
	::System::Boolean OIAFJIPNLIM; // 0x4B
	::System::Single LIHKPCKIPAM; // 0x4C
	::System::Single MBHBEOBNEAA; // 0x50
	::System::Single KEJENCKPMPB; // 0x54
	::System::Single EDEAMDPBLDA; // 0x58
	::System::Boolean DIDHCCLIEBC; // 0x5C
	::System::Boolean MOMKFLMLGMN; // 0x5D
	::System::Boolean HKEOGADBBOA; // 0x5E
	::System::Boolean COLKNIDJMJM; // 0x5F
	::System::Int32 GAJCIPDLKOA; // 0x60
	::System::Int32 OJCOHDMMKDK; // 0x64
	::ABJLFNJEDGM_ILLJLCGFPGC EGJBLOIMPNA; // 0x68
	::System::Boolean BPOMKPFIKAD; // 0xCC
	::System::Boolean KJLEAFBGOLJ; // 0xCD
	::System::Byte _padding1[0x2];
	::System::Single MGDNHCPNHBE; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJLFNJEDGM__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJLFNJEDGM_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ABJLFNJEDGM_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ABJLFNJEDGM_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJLFNJEDGM_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ABJLFNJEDGM_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + ABJLFNJEDGM_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ABJLFNJEDGM_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
