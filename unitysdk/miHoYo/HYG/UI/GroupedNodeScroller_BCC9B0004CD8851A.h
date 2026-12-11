#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectTransform_Axis.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Tweener; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectOffset; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class GroupedNodeScroller_E9297CDB1825E87D; }

#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_BCC9B0004CD8851A__CTOR_OFFSET UNITYSDK_OFFSET(0xAB7CA40)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GroupedNodeScroller_BCC9B0004CD8851A_TypeDefinitionIndex = 4314;

	class GroupedNodeScroller_BCC9B0004CD8851A : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::GroupedNodeScroller_E9297CDB1825E87D* EE146E1235DBB9EB; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* A4EC6BB9DFA89506; // 0x18
		::UnityEngine::RectTransform* FD825EDD186ED4FB; // 0x20
		::UnityEngine::RectTransform* E6E1D385ACEF28DD; // 0x28
		::UnityEngine::RectTransform* A8A446AF844E62AF; // 0x30
		::DG::Tweening::Tweener* E14EAC691CB24903; // 0x38
		::System::Collections::Generic::List_1<::System::Single>* F7B996CF4A856811; // 0x40
		::UnityEngine::RectOffset* FE4BFAE9C9B75F03; // 0x48
		::UnityEngine::RectTransform* B689296A1EA608B3; // 0x50
		::UnityEngine::Vector2 B2218913F400679E; // 0x58
		::System::Single E71B75874403766C; // 0x60
		::System::Single FBC37E5E14FF0C77; // 0x64
		::UnityEngine::Vector2 F9DDBEF066334BF8; // 0x68
		::System::Single FD358CE667466C93; // 0x70
		::System::Single F00329F3F5736113; // 0x74
		::System::Single B06D96CC36E941F0; // 0x78
		::System::Single F96764269B0E223B; // 0x7C
		::System::Single ECDEB322DEB0F145; // 0x80
		::System::Int32 A0045F647370C560; // 0x84
		::UnityEngine::RectTransform_Axis A6C4264B91BFF3AD; // 0x88
		::System::Int32 A21396A2831D856A; // 0x8C
		::System::Boolean E6D72FBA1897C416; // 0x90
		::System::Boolean F42EFA61F6156984; // 0x91
		::System::Boolean FEC7EAD5E1BD1835; // 0x92

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_BCC9B0004CD8851A__CTOR_OFFSET))(this);
		}
	};
}
