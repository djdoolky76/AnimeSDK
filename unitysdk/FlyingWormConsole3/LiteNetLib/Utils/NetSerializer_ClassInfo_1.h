#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetSerializer_ClassInfo_1_TypeDefinitionIndex = 46228;

	template <typename T>
	class NetSerializer_ClassInfo_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_Instance()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NetSerializer_ClassInfo_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Il2CppArray<::System::Object*>* _serializers; // 0x0
		::System::Int32 _membersCount; // 0x0
	};
}
