#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/TextCore/Text/Offset.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace System { class Object; }

#define UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x151326F0)
#define UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15132610)
#define UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151324C0)
#define UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x15132750)
#define UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x151326E0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int HighlightState_TypeDefinitionIndex = 57797;

	struct alignas(4) HighlightState
	{
		::UnityEngine::Color32 color; // 0x10
		::UnityEngine::TextCore::Text::Offset padding; // 0x14

		::System::Void _ctor(::UnityEngine::Color32 E82EDB15B6C516A7, ::UnityEngine::TextCore::Text::Offset FE4BFAE9C9B75F03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color32, ::UnityEngine::TextCore::Text::Offset))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE__CTOR_OFFSET))(this, E82EDB15B6C516A7, FE4BFAE9C9B75F03);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::TextCore::Text::HighlightState AFCA99D64D1661F2, ::UnityEngine::TextCore::Text::HighlightState F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextCore::Text::HighlightState, ::UnityEngine::TextCore::Text::HighlightState))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::TextCore::Text::HighlightState AFCA99D64D1661F2, ::UnityEngine::TextCore::Text::HighlightState F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextCore::Text::HighlightState, ::UnityEngine::TextCore::Text::HighlightState))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_HIGHLIGHTSTATE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
