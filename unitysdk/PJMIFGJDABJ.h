#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PJMIFGJDABJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7BBEE0)

inline static constexpr unsigned int PJMIFGJDABJ_TypeDefinitionIndex = 44073;

struct alignas(8) PJMIFGJDABJ
{
	::System::Int32 LOGLKAEPNIM; // 0x10
	::System::Int32 DICAEFHJCJB; // 0x14
	::System::String* GEAGGDGINLP; // 0x18
	::UnityEngine::Vector3 OBFDOMHCEKB; // 0x20
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* JIABBLMPECO; // 0x30
	::MoleMole::Config::CampType AHIMGFFIFBF; // 0x38
	::System::Boolean AJJBCGJNLHD; // 0x3C
	::System::Byte _padding1[0x3];
	::System::Int32 EIMMHNGILAK; // 0x40
	::System::Boolean LNKBOEGKBNK; // 0x44
	::System::Byte _padding2[0x3];
	::System::Int32 NIAMJBJNHNE; // 0x48

	::System::Void _ctor(::System::Int32 DICAEFHJCJB, ::System::String* GEAGGDGINLP, ::UnityEngine::Vector3 OBFDOMHCEKB, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* JIABBLMPECO, ::MoleMole::Config::CampType AHIMGFFIFBF, ::System::Boolean AJJBCGJNLHD, ::System::Int32 EIMMHNGILAK, ::System::Boolean LNKBOEGKBNK, ::System::Int32 NIAMJBJNHNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*, ::MoleMole::Config::CampType, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + PJMIFGJDABJ__CTOR_OFFSET))(this, DICAEFHJCJB, GEAGGDGINLP, OBFDOMHCEKB, JIABBLMPECO, AHIMGFFIFBF, AJJBCGJNLHD, EIMMHNGILAK, LNKBOEGKBNK, NIAMJBJNHNE);
	}
};
