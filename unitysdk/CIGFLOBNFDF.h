#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNNPJOHIBFF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class DragableRectController_FOGPPLMPPAL; }
namespace MoleMole { class DragableRectController_IKLPBBJFFJH; }

#define CIGFLOBNFDF_ACLMGHFEMGF_OFFSET UNITYSDK_OFFSET(0x196182C0)
#define CIGFLOBNFDF_DICDALFPFID_OFFSET UNITYSDK_OFFSET(0x19618310)
#define CIGFLOBNFDF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19618260)
#define CIGFLOBNFDF__CTOR_OFFSET UNITYSDK_OFFSET(0x19618250)

inline static constexpr unsigned int CIGFLOBNFDF_TypeDefinitionIndex = 74196;

class CIGFLOBNFDF : public ::System::Object
{
public:
	::MoleMole::DragableRectController_FOGPPLMPPAL* HIFOJOGKJJF; // 0x10
	::MoleMole::DragableRectController_IKLPBBJFFJH* LOCKHBJCDMB; // 0x18
	::System::Single JGOLDFBHHFC; // 0x20
	::System::Single OOIBDOEHDFG; // 0x24
	::System::Single FIPHNFLKHEK; // 0x28
	::HNNPJOHIBFF HOGBGHHADNN; // 0x2C
	::UnityEngine::Vector3 AJCOJFBNMNJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGFLOBNFDF__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGFLOBNFDF_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void ACLMGHFEMGF(::HNNPJOHIBFF EFLCAFHDGDL)
	{
		return ((::System::Void(*)(::PVOID, ::HNNPJOHIBFF))((::PBYTE)hIl2Cpp + CIGFLOBNFDF_ACLMGHFEMGF_OFFSET))(this, EFLCAFHDGDL);
	}

	::System::Void DICDALFPFID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGFLOBNFDF_DICDALFPFID_OFFSET))(this);
	}
};
