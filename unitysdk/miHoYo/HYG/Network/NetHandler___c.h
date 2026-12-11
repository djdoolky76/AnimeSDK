#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace Proto { class ProtoMessageBase; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_NETWORK_NETHANDLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8AF4480)
#define MIHOYO_HYG_NETWORK_NETHANDLER___C__COLLECTABILITYBYDORECURRENT_B__90_0_OFFSET UNITYSDK_OFFSET(0x8AF44D0)
#define MIHOYO_HYG_NETWORK_NETHANDLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8AF44C0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandler___c_TypeDefinitionIndex = 20480;

	class NetHandler___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::Proto::ProtoMessageBase*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::Single>>*, ::System::Boolean>** StaticGet___9__90_0()
		{
			return (::System::Func_3<::Proto::ProtoMessageBase*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::Single>>*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NetHandler___c_TypeDefinitionIndex)->GetStaticField(0x72A8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NetHandler___c_TypeDefinitionIndex)->GetStaticField(0x72B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _CollectAbilityByDoRecurrent_b__90_0(::Proto::ProtoMessageBase* B689296A1EA608B3, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::Single>>* E3827B398F580F64)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ProtoMessageBase*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER___C__COLLECTABILITYBYDORECURRENT_B__90_0_OFFSET))(this, B689296A1EA608B3, E3827B398F580F64);
		}
	};
}
