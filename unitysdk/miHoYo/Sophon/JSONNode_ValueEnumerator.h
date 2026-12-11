#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_Enumerator.h"
#include "unitysdk/System/ValueType.h"

namespace MiHoYo::Sophon { class JSONNode; }
namespace System { class Object; }

#define MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x844CCD0)
#define MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x844CB70)
#define MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x844CBE0)
#define MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x844CB00)
#define MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR__CTOR_2_OFFSET UNITYSDK_OFFSET(0x844CB60)
#define MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x844CAC0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONNode_ValueEnumerator_TypeDefinitionIndex = 46421;

	struct alignas(4) JSONNode_ValueEnumerator
	{
		::MiHoYo::Sophon::JSONNode_Enumerator m_Enumerator; // 0x10

		::System::Void _ctor(::System::Object* A5E1555C8BBE6AB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR__CTOR_OFFSET))(this, A5E1555C8BBE6AB9);
		}

		::System::Void _ctor_1(::System::Object* E1B304EB587AF49E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR__CTOR_1_OFFSET))(this, E1B304EB587AF49E);
		}

		::System::Void _ctor_2(::MiHoYo::Sophon::JSONNode_Enumerator B0DD84640F4D0C73)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::JSONNode_Enumerator))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR__CTOR_2_OFFSET))(this, B0DD84640F4D0C73);
		}

		::MiHoYo::Sophon::JSONNode* get_Current()
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		/*
		::MiHoYo::Sophon::JSONNode_ValueEnumerator GetEnumerator()
		{
			return ((::MiHoYo::Sophon::JSONNode_ValueEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_VALUEENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/
	};
}
