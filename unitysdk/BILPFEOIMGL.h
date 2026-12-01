#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class LineLightingV2;
namespace UnityEngine { class Transform; }

#define BILPFEOIMGL_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1B563E80)
#define BILPFEOIMGL_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1B563F20)
#define BILPFEOIMGL_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x1B563E70)
#define BILPFEOIMGL_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x1B564020)
#define BILPFEOIMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B563E60)

inline static constexpr unsigned int BILPFEOIMGL_TypeDefinitionIndex = 77158;

class BILPFEOIMGL : public ::System::Object
{
public:
	::LineLightingV2* EDAJNHGOFJJ; // 0x10
	::UnityEngine::Transform* KEFAFGDNGOG; // 0x18
	::MoleMole::EntityHandle LBFDOMGFKJL; // 0x20
	::UnityEngine::Transform* BNPODHANHLL; // 0x30
	::System::Single BENNABDHELF; // 0x38
	::System::Single JCNPBHNNIJB; // 0x3C
	::System::Boolean KGBHDIFMPFD; // 0x40
	::System::Boolean FAAOHAOJDDJ; // 0x41
	::System::Boolean BHLMPNKMCMI; // 0x42
	::System::Boolean CNFBDMLDJCB; // 0x43
	::System::Boolean GLCCJKGFMDI; // 0x44
	::System::Byte _padding0[0x3];
	::System::Single GHOOCBEPKCL; // 0x48
	::System::Single JLBNJMOJMKC; // 0x4C
	::System::Single BDOFKKPENMO; // 0x50
	::System::Single IHOFJOOBNLI; // 0x54
	::System::Single HNADDAHLIFJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BILPFEOIMGL__CTOR_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BILPFEOIMGL_JGJAKAFHLCD_OFFSET))(this);
	}

	static ::BILPFEOIMGL* FMPEKGHEDAM()
	{
		return ((::BILPFEOIMGL*(*)())((::PBYTE)hIl2Cpp + BILPFEOIMGL_FMPEKGHEDAM_OFFSET))();
	}

	static ::System::Void FOLMBAAKEGP(::BILPFEOIMGL* DAFLNGGLGFD)
	{
		return ((::System::Void(*)(::BILPFEOIMGL*))((::PBYTE)hIl2Cpp + BILPFEOIMGL_FOLMBAAKEGP_OFFSET))(DAFLNGGLGFD);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BILPFEOIMGL_MBBDDIBOEDL_OFFSET))(this);
	}
};
