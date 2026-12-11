#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAC218D3345412C9.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B08F025EAAA9E1EB_E50291D8BB27A5DC_OFFSET UNITYSDK_OFFSET(0xB1948D0)
#define B08F025EAAA9E1EB_ED9AA490C22897DA_OFFSET UNITYSDK_OFFSET(0xB194610)
#define B08F025EAAA9E1EB__CTOR_OFFSET UNITYSDK_OFFSET(0xB194600)

inline static constexpr unsigned int B08F025EAAA9E1EB_TypeDefinitionIndex = 6559;

class B08F025EAAA9E1EB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* E6181571ADAEADD4; // 0x10
	::System::Nullable_1<::AAC218D3345412C9> F872C4292C72668E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B08F025EAAA9E1EB__CTOR_OFFSET))(this);
	}

	::System::Void ED9AA490C22897DA(::System::Int32 A369A16B7C44713F, ::System::Int32 A1201F449943CDAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + B08F025EAAA9E1EB_ED9AA490C22897DA_OFFSET))(this, A369A16B7C44713F, A1201F449943CDAB);
	}

	::System::Void E50291D8BB27A5DC(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::UnityEngine::Quaternion A13EE29A747F4447, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>* ADD262DC701159BC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + B08F025EAAA9E1EB_E50291D8BB27A5DC_OFFSET))(this, A1B6624EDD6BB55A, A13EE29A747F4447, ADD262DC701159BC);
	}
};
