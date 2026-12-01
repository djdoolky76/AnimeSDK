#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBOCLKCENJG__CTOR_OFFSET UNITYSDK_OFFSET(0x20A02770)

inline static constexpr unsigned int CBOCLKCENJG_TypeDefinitionIndex = 7995;

class CBOCLKCENJG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::Foundation::AssetPath, ::System::Type*>, ::ConfigModuleLib::Runtime::LoadOp*>* IBMNILCPKLD; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::ConfigModuleLib::Runtime::LoadOp*>* OKPLKAGHPFD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOCLKCENJG__CTOR_OFFSET))(this);
	}
};
