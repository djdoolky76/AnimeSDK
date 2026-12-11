#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class B9468E51933F864A;
class E0D8BFF166C105C7;
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_E94400D7AB1C8C0F_F13D8EB8D974B54A_OFFSET UNITYSDK_OFFSET(0xCEBFBB0)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_E94400D7AB1C8C0F_F582C7DE6835F594_OFFSET UNITYSDK_OFFSET(0xCEBFB50)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCEBFB00)
#define MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCEBFB40)

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int ABLoadDebugTool_E94400D7AB1C8C0F_TypeDefinitionIndex = 16643;

	class ABLoadDebugTool_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::E0D8BFF166C105C7*>>** StaticGet_B9F5004F85365ED7()
		{
			return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::E0D8BFF166C105C7*>>**)Il2CppClass::FromTypeDefinitionIndex(ABLoadDebugTool_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10488, 2);
		}
		static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::B9468E51933F864A*>>** StaticGet_BA4DC40B8DDFE658()
		{
			return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::B9468E51933F864A*>>**)Il2CppClass::FromTypeDefinitionIndex(ABLoadDebugTool_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10490, 2);
		}
		static ::miHoYo::HYG::Load::ABLoadDebugTool_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Load::ABLoadDebugTool_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ABLoadDebugTool_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10498, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 F582C7DE6835F594(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::B9468E51933F864A*> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::B9468E51933F864A*> E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::B9468E51933F864A*>, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::B9468E51933F864A*>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_E94400D7AB1C8C0F_F582C7DE6835F594_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 F13D8EB8D974B54A(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::E0D8BFF166C105C7*> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::E0D8BFF166C105C7*> E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::E0D8BFF166C105C7*>, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::E0D8BFF166C105C7*>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOAD_ABLOADDEBUGTOOL_E94400D7AB1C8C0F_F13D8EB8D974B54A_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
