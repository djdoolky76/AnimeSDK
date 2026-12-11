#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EEFE8C403D513D2F__CTOR_OFFSET UNITYSDK_OFFSET(0xBA90F70)

inline static constexpr unsigned int EEFE8C403D513D2F_TypeDefinitionIndex = 9755;

class EEFE8C403D513D2F : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* F2BB86EC4B477DB5; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* E74483F4C3F5B809; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFE8C403D513D2F__CTOR_OFFSET))(this);
	}
};
