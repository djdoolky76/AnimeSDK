#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadAssetOp_1; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int CBOCLKCENJG_LGCENINJOLG_1_TypeDefinitionIndex = 7998;

template <typename T>
class CBOCLKCENJG_LGCENINJOLG_1 : public ::System::Object
{
public:
	::System::Action_2<::Foundation::AssetPath, T>* ENIHJHILBHJ; // 0x0
	::Il2CppArray<::ConfigModuleLib::Runtime::LoadAssetOp_1<T>*>* LOAJFOPOLGH; // 0x0
	::System::Action_1<::System::Collections::Generic::List_1<T>*>* IBMFCDDPEBO; // 0x0
};
