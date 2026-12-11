#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoUsingMask.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class ProtoMessageBase; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

namespace HYGProtoTool
{
	inline static constexpr unsigned int ProtoRef_1_TypeDefinitionIndex = 38229;

	template <typename T>
	struct alignas(8) ProtoRef_1
	{
		static ::System::Func_3<::Proto::ProtoMessageBase*, ::Proto::ProtoUsingMask, ::System::Boolean>** StaticGet_s_delAction()
		{
			return (::System::Func_3<::Proto::ProtoMessageBase*, ::Proto::ProtoUsingMask, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ProtoRef_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		// static const ::Proto::ProtoUsingMask Mask = 0x1; // 0x0
		T _value; // 0x0
		::System::UInt32 _heldGen; // 0x0
		::System::Boolean _recursive; // 0x0
	};
}
