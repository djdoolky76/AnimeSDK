#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DitherPart.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

inline static constexpr unsigned int BBB842BF9F172B5E_TypeDefinitionIndex = 18641;

struct alignas(8) BBB842BF9F172B5E
{
	::miHoYo::HYG::DOAnimation::DitherPart B9DCB8F80FF5C0BA; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* FB984CBD83D30035; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EE3FDDF845B0B5BF; // 0x20
	::UnityEngine::Transform* FBD97D3FD3B5EA15; // 0x28
	::UnityEngine::Vector3 BD130D548FF7E38E; // 0x30
	::System::Byte _padding1[0x4];
	::UnityEngine::Transform* FEACAB1FBB9D1DA5; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* F6FD59203D9917B0; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* AB28B9946C4FDCA6; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E590441233C9EB23; // 0x58
	::System::Boolean BF8BCEC31C177C45; // 0x60
};
