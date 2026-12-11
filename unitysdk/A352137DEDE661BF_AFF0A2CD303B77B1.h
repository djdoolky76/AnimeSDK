#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F7E613E7DC05960E.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EShaderParamLayer.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define A352137DEDE661BF_AFF0A2CD303B77B1__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F5D80)

inline static constexpr unsigned int A352137DEDE661BF_AFF0A2CD303B77B1_TypeDefinitionIndex = 18886;

class A352137DEDE661BF_AFF0A2CD303B77B1 : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::F7E613E7DC05960E>* AB75A323511A3BE8; // 0x10
	::System::Int32 B4BEA392023E0B06; // 0x18
	::System::Int32 F4B6F80C5BA7AE4C; // 0x1C
	::miHoYo::HYG::EShaderParamLayer F23B65F6C0E69AEF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A352137DEDE661BF_AFF0A2CD303B77B1__CTOR_OFFSET))(this);
	}
};
