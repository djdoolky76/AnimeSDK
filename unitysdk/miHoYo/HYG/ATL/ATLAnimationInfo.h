#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_HYG_ATL_ATLANIMATIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA841AB0)

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLAnimationInfo_TypeDefinitionIndex = 3218;

	struct alignas(8) ATLAnimationInfo
	{
		::System::Boolean isMain; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 layerIndex; // 0x14
		::System::String* clipName; // 0x18
		::System::UInt64 stateGuid; // 0x20
		::System::Int32 blockIndex; // 0x28

		::System::Void _ctor(::System::UInt64 F43678A5AD7B616C, ::System::Int32 A36488E77C18A162, ::System::String* AAC35E976662483A, ::System::Boolean FC9F61464EC8B1F5, ::System::Int32 F38CEBF9E63719B8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLANIMATIONINFO__CTOR_OFFSET))(this, F43678A5AD7B616C, A36488E77C18A162, AAC35E976662483A, FC9F61464EC8B1F5, F38CEBF9E63719B8);
		}
	};
}
