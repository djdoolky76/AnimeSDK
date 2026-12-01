#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_JCMEOKJFFOD;
namespace UnityEngine { class AnimationCurve; }

#define FLIAIFKGEGI_CHJEPBDDLOJ_BPFIOAFJOFA_OFFSET UNITYSDK_OFFSET(0x14063C20)
#define FLIAIFKGEGI_CHJEPBDDLOJ_HBEHDHPBIGE_OFFSET UNITYSDK_OFFSET(0x14063C10)
#define FLIAIFKGEGI_CHJEPBDDLOJ_JKDBHBHIEHN_OFFSET UNITYSDK_OFFSET(0x14063C30)
#define FLIAIFKGEGI_CHJEPBDDLOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14063C00)

inline static constexpr unsigned int FLIAIFKGEGI_CHJEPBDDLOJ_TypeDefinitionIndex = 89687;

class FLIAIFKGEGI_CHJEPBDDLOJ : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* OBGNHPKGLKP; // 0x10
	::FLIAIFKGEGI_JCMEOKJFFOD* PCKOJPOKLJO; // 0x18
	::System::Single HNADDAHLIFJ; // 0x20
	::System::Single JCNPBHNNIJB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CHJEPBDDLOJ__CTOR_OFFSET))(this);
	}

	::System::Void HBEHDHPBIGE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CHJEPBDDLOJ_HBEHDHPBIGE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single BPFIOAFJOFA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CHJEPBDDLOJ_BPFIOAFJOFA_OFFSET))(this);
	}

	::System::Void JKDBHBHIEHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CHJEPBDDLOJ_JKDBHBHIEHN_OFFSET))(this);
	}
};
