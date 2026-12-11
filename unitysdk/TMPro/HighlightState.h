#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/TMPro/TMP_Offset.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace System { class Object; }

#define TMPRO_HIGHLIGHTSTATE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14F9F020)
#define TMPRO_HIGHLIGHTSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14F9EFC0)
#define TMPRO_HIGHLIGHTSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14F9F0A0)
#define TMPRO_HIGHLIGHTSTATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14F9EEC0)
#define TMPRO_HIGHLIGHTSTATE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14F9EDC0)
#define TMPRO_HIGHLIGHTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F9EDB0)

namespace TMPro
{
	inline static constexpr unsigned int HighlightState_TypeDefinitionIndex = 55721;

	struct alignas(4) HighlightState
	{
		::UnityEngine::Color32 color; // 0x10
		::TMPro::TMP_Offset padding; // 0x14

		::System::Void _ctor(::UnityEngine::Color32 E82EDB15B6C516A7, ::TMPro::TMP_Offset FE4BFAE9C9B75F03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color32, ::TMPro::TMP_Offset))((::PBYTE)hIl2Cpp + TMPRO_HIGHLIGHTSTATE__CTOR_OFFSET))(this, E82EDB15B6C516A7, FE4BFAE9C9B75F03);
		}

		/*
		static ::System::Boolean op_Inequality(::TMPro::HighlightState AFCA99D64D1661F2, ::TMPro::HighlightState F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::TMPro::HighlightState, ::TMPro::HighlightState))((::PBYTE)hIl2Cpp + TMPRO_HIGHLIGHTSTATE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + TMPRO_HIGHLIGHTSTATE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::TMPro::HighlightState AFCA99D64D1661F2, ::TMPro::HighlightState F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::TMPro::HighlightState, ::TMPro::HighlightState))((::PBYTE)hIl2Cpp + TMPRO_HIGHLIGHTSTATE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Boolean Equals_1(::TMPro::HighlightState EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::TMPro::HighlightState))((::PBYTE)hIl2Cpp + TMPRO_HIGHLIGHTSTATE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_HIGHLIGHTSTATE_GETHASHCODE_OFFSET))(this);
		}
	};
}
