#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid.h"

#define MESSAGEPACK_MESSAGEPACKSECURITY_GUIDEQUALITYCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2062C380)
#define MESSAGEPACK_MESSAGEPACKSECURITY_GUIDEQUALITYCOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x2062C440)
#define MESSAGEPACK_MESSAGEPACKSECURITY_GUIDEQUALITYCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x2062C3E0)

namespace MessagePack
{
	inline static constexpr unsigned int MessagePackSecurity_GuidEqualityComparer_TypeDefinitionIndex = 31334;

	class MessagePackSecurity_GuidEqualityComparer
	{
	public:
		static ::MessagePack::MessagePackSecurity_GuidEqualityComparer** StaticGet_Instance()
		{
			return (::MessagePack::MessagePackSecurity_GuidEqualityComparer**)Il2CppClass::FromTypeDefinitionIndex(MessagePackSecurity_GuidEqualityComparer_TypeDefinitionIndex)->GetStaticField(0x279F0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESSAGEPACK_MESSAGEPACKSECURITY_GUIDEQUALITYCOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MESSAGEPACK_MESSAGEPACKSECURITY_GUIDEQUALITYCOMPARER__CCTOR_OFFSET))();
		}

		::System::Int32 GetHashCode(::System::Guid value)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Guid))((::PBYTE)hIl2Cpp + MESSAGEPACK_MESSAGEPACKSECURITY_GUIDEQUALITYCOMPARER_GETHASHCODE_OFFSET))(this, value);
		}
	};
}
