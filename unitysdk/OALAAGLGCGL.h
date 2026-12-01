#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OALAAGLGCGL_GKOIDOBGFEI.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class CullingBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OALAAGLGCGL_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x18A71990)
#define OALAAGLGCGL_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x18A719B0)
#define OALAAGLGCGL_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x18A719A0)
#define OALAAGLGCGL_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x18A6EC30)
#define OALAAGLGCGL_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x18A6E650)
#define OALAAGLGCGL_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x18A6EA00)
#define OALAAGLGCGL_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x18A70970)
#define OALAAGLGCGL__CTOR_OFFSET UNITYSDK_OFFSET(0x18A718C0)

inline static constexpr unsigned int OALAAGLGCGL_TypeDefinitionIndex = 44455;

class OALAAGLGCGL
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::CullingBehaviour*>* AKGKAAAGOOH; // 0x28
	::UnityEngine::Color PJHGBPGHMPG; // 0x30
	::System::Boolean CCBMJFKMHBA; // 0x40
	::System::Boolean NKOBLFBANEO; // 0x41
	::System::Boolean AONOPGGEDJB; // 0x42
	::System::Boolean CKDDONGHDCB; // 0x43
	::System::Boolean JKNMGKAPLMG; // 0x44
	::System::Boolean CBJLNMOENGA; // 0x45
	::System::Boolean DNPLOGPHKPD; // 0x46
	::System::Boolean MDLALLLHLBO; // 0x47
	::OALAAGLGCGL_GKOIDOBGFEI EGJBLOIMPNA; // 0x48
	::System::Boolean DONFPIPJBLK; // 0xCC
	::System::Boolean ECLOPLLCNPG; // 0xCD
	::System::Boolean GPJOIOFIJME; // 0xCE
	::System::Boolean FJNLOHPNFIJ; // 0xCF
	::UnityEngine::Color GAFGCNIOCFE; // 0xD0
	::System::Boolean MHKMIOMCFME; // 0xE0
	::System::Boolean EOALDCOMGOD; // 0xE1
	::System::Boolean JGBJCMEPEID; // 0xE2
	::System::Boolean IAMFHAFEPPL; // 0xE3
	::System::Boolean PJDEAMNNMHI; // 0xE4
	::System::Boolean LBPNHOLBBND; // 0xE5
	::System::Boolean KPMPIOPAIJK; // 0xE6
	::System::Boolean MHCMBHOODOA; // 0xE7
	::System::Boolean GPEOLKJKEHO; // 0xE8
	::System::Boolean IIGLHIDNLDP; // 0xE9
	::System::Boolean DHKPCGBDMDK; // 0xEA
	::System::Boolean EJIPDENIGJA; // 0xEB
	::System::Boolean LOANCJCIELG; // 0xEC
	::System::Byte _padding0[0x3];
	::UnityEngine::Color LBACNAPEPMI; // 0xF0
	::System::Boolean IKFONAHFPBO; // 0x100
	::System::Boolean KAIBADPPPLC; // 0x101
	::System::Boolean IHIFBEPKNFL; // 0x102
	::System::Boolean LPJMPBFMDFI; // 0x103
	::System::Single JNKKBOPNFCF; // 0x104
	::System::Single CHCJLFFNJKL; // 0x108
	::UnityEngine::Color DKKJJMOJJGJ; // 0x10C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALAAGLGCGL__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALAAGLGCGL_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OALAAGLGCGL_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + OALAAGLGCGL_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OALAAGLGCGL_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + OALAAGLGCGL_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OALAAGLGCGL_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALAAGLGCGL_DHKMEGPEOEG_OFFSET))(this);
	}
};
