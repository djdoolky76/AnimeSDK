#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E00B08D5FFCAA342_FurnitureDyeingEnvTime.h"
#include "unitysdk/System/Object.h"

class E00B08D5FFCAA342;
namespace UnityEngine { class Cubemap; }

#define E00B08D5FFCAA342_B58F78412A8D5936_E7779DFFD7DAB822_OFFSET UNITYSDK_OFFSET(0xBB0FE00)
#define E00B08D5FFCAA342_B58F78412A8D5936__CTOR_OFFSET UNITYSDK_OFFSET(0xBB0FDF0)

inline static constexpr unsigned int E00B08D5FFCAA342_B58F78412A8D5936_TypeDefinitionIndex = 9931;

class E00B08D5FFCAA342_B58F78412A8D5936 : public ::System::Object
{
public:
	::E00B08D5FFCAA342* BC616BB28EA26010; // 0x10
	::E00B08D5FFCAA342_FurnitureDyeingEnvTime F1C275336431BA95; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E00B08D5FFCAA342_B58F78412A8D5936__CTOR_OFFSET))(this);
	}

	::System::Void E7779DFFD7DAB822(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::Cubemap* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::Cubemap*))((::PBYTE)hIl2Cpp + E00B08D5FFCAA342_B58F78412A8D5936_E7779DFFD7DAB822_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, E60C781D5FF2FD9B, F01894C7D94557FD);
	}
};
