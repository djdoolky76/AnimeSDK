#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPMADCHMDNO.h"
#include "unitysdk/MoleMole/CharacterCameraDitheringData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DMOCJGNPGKF;
namespace MoleMole { class MonoRenderHandler; }
namespace UnityEngine { class Renderer; }

#define AEHINJIDKHA_KFKNOHLMJEH_OFFSET UNITYSDK_OFFSET(0x14C36F30)
#define AEHINJIDKHA__CTOR_OFFSET UNITYSDK_OFFSET(0x14C36F20)

inline static constexpr unsigned int AEHINJIDKHA_TypeDefinitionIndex = 95071;

class AEHINJIDKHA : public ::System::Object
{
public:
	::MoleMole::CharacterCameraDitheringData EBEFDBCLNEG; // 0x10
	::Il2CppArray<::UnityEngine::Renderer*>* BIEDOEMOCMN; // 0x58
	::MoleMole::MonoRenderHandler* MOOHMHLDDID; // 0x60
	::DMOCJGNPGKF* FCHGCOHPANN; // 0x68
	::UnityEngine::Vector3 LHCBBLIBCLL; // 0x70
	::DPMADCHMDNO PKHJIOLDNIF; // 0x7C
	::System::Single HNAJGOEPEHP; // 0x80
	::System::Boolean BBHBOKDJDBO; // 0x84
	::System::Boolean BFCDAECJBOP; // 0x85
	::System::Boolean EEIEOPKLJJF; // 0x86
	::System::Byte _padding0[0x1];
	::System::Single EBNOIENENAK; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHINJIDKHA__CTOR_OFFSET))(this);
	}

	::System::Boolean KFKNOHLMJEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHINJIDKHA_KFKNOHLMJEH_OFFSET))(this);
	}
};
