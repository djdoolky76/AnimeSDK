#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_DEBUGRESDOWNLOAD_E94400D7AB1C8C0F_F74C8260383B248F_OFFSET UNITYSDK_OFFSET(0xB0454B0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB045460)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB0454A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DebugResDownload_E94400D7AB1C8C0F_TypeDefinitionIndex = 6002;

	class DebugResDownload_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::String*>** StaticGet_A0BB855148384846()
		{
			return (::System::Comparison_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DebugResDownload_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBA38, 2);
		}
		static ::miHoYo::HYG::DebugResDownload_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::DebugResDownload_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(DebugResDownload_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBA40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 F74C8260383B248F(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_E94400D7AB1C8C0F_F74C8260383B248F_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
