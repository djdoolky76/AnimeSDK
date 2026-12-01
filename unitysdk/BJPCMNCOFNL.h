#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneChangeColliderSize_ColliderType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FIDAJJPGGAH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define BJPCMNCOFNL__CTOR_OFFSET UNITYSDK_OFFSET(0x15A89B60)

inline static constexpr unsigned int BJPCMNCOFNL_TypeDefinitionIndex = 58054;

class BJPCMNCOFNL : public ::System::Object
{
public:
	::System::String* ACIFHLALKPJ; // 0x10
	::System::Collections::Generic::List_1<::FIDAJJPGGAH*>* OLBILPEDNGI; // 0x18
	::UnityEngine::Collider* FCPIJACNKMK; // 0x20
	::System::Single FFHICLHJKOC; // 0x28
	::System::Single GLGHCMELIMF; // 0x2C
	::System::Boolean HCGCJHLFDKO; // 0x30
	::System::Boolean MKAHMIKKCEF; // 0x31
	::System::Boolean JLPIINECONE; // 0x32
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 ABHMEKEDOHG; // 0x34
	::System::Int32 NMLHHPGDPEK; // 0x40
	::System::Single CEKBBMBPOEI; // 0x44
	::MoleMole::Config::AnimatorZoneChangeColliderSize_ColliderType JGEKAMKCODJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPCMNCOFNL__CTOR_OFFSET))(this);
	}
};
