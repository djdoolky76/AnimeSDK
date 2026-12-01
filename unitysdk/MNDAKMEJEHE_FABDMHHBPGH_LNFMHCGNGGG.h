#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

class GONKFOODKFC;
class MNDAKMEJEHE_FABDMHHBPGH;

#define MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG_EACJKODHCHI_OFFSET UNITYSDK_OFFSET(0x15D75240)
#define MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG_KMANPLGAHPK_OFFSET UNITYSDK_OFFSET(0x15D75060)
#define MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG_NGGFGFBPBDJ_OFFSET UNITYSDK_OFFSET(0x15D75000)
#define MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG__CTOR_OFFSET UNITYSDK_OFFSET(0x15D74FF0)

inline static constexpr unsigned int MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG_TypeDefinitionIndex = 91462;

class MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG : public ::System::Object
{
public:
	::MNDAKMEJEHE_FABDMHHBPGH* FNBOEMNMCMG; // 0x10
	::GONKFOODKFC* MNAIIOAIGFO; // 0x18
	::System::Single PICACBHEPEJ; // 0x20
	::System::Boolean DMPHDBOFKDH; // 0x24
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 OFPKANOIGHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG__CTOR_OFFSET))(this);
	}

	::System::Void NGGFGFBPBDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG_NGGFGFBPBDJ_OFFSET))(this);
	}

	::System::Void KMANPLGAHPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG_KMANPLGAHPK_OFFSET))(this);
	}

	::System::Void EACJKODHCHI(::MoleMole::UICameraAtom IOOOELEGPDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_LNFMHCGNGGG_EACJKODHCHI_OFFSET))(this, IOOOELEGPDL);
	}
};
