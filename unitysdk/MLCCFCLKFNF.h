#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define MLCCFCLKFNF__CTOR_OFFSET UNITYSDK_OFFSET(0x159CB330)

inline static constexpr unsigned int MLCCFCLKFNF_TypeDefinitionIndex = 52163;

class MLCCFCLKFNF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* GOKIAIEKACK; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* HEKJKFCIIIF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Renderer*>* HGDBNEPCEBO; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* KBGNBHDIIOI; // 0x28
	::Il2CppArray<::MoleMole::Battle::Entity*>* IEPGKMLNBEE; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* BLBCIKABHML; // 0x38
	::System::Int32 BPIEPANENIG; // 0x40
	::System::Single HCNNBHKNJLO; // 0x44
	::System::Single PNMEEJNKFGD; // 0x48
	::System::Single FMGOANLJGNE; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCCFCLKFNF__CTOR_OFFSET))(this);
	}
};
