#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NPath.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_A02FB57B99702F12_OFFSET UNITYSDK_OFFSET(0x13CB73D0)
#define MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_E7A7DE32A9836FC7_OFFSET UNITYSDK_OFFSET(0x13CB7220)
#define MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_EF1A420C2C8DCB74_OFFSET UNITYSDK_OFFSET(0x13CB7580)
#define MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_F18F49A745D1AB11_OFFSET UNITYSDK_OFFSET(0x13CB71B0)
#define MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_FF8A643066FE15A6_OFFSET UNITYSDK_OFFSET(0x13CB7040)
#define MIHOYO_HYG_NPATH_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CB7010)
#define MIHOYO_HYG_NPATH_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB7030)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPath_E94400D7AB1C8C0F_TypeDefinitionIndex = 61337;

	class NPath_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::NPath_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::NPath_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(NPath_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x22BD8, 2);
		}
		static ::System::Func_2<::System::String*, ::miHoYo::HYG::NPath>** StaticGet_AA0730BE53F667FA()
		{
			return (::System::Func_2<::System::String*, ::miHoYo::HYG::NPath>**)Il2CppClass::FromTypeDefinitionIndex(NPath_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x22BE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::NPath FF8A643066FE15A6(::System::String* A1602CC9D020D358)
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_FF8A643066FE15A6_OFFSET))(this, A1602CC9D020D358);
		}

		::miHoYo::HYG::NPath F18F49A745D1AB11()
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_F18F49A745D1AB11_OFFSET))(this);
		}

		::miHoYo::HYG::NPath E7A7DE32A9836FC7()
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_E7A7DE32A9836FC7_OFFSET))(this);
		}

		::miHoYo::HYG::NPath A02FB57B99702F12()
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_A02FB57B99702F12_OFFSET))(this);
		}

		::miHoYo::HYG::NPath EF1A420C2C8DCB74()
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_E94400D7AB1C8C0F_EF1A420C2C8DCB74_OFFSET))(this);
		}
	};
}
