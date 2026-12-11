#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRSettingsError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/IVRSettings.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETBOOL_OFFSET UNITYSDK_OFFSET(0x153B01C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x153B01F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETINT32_OFFSET UNITYSDK_OFFSET(0x153B0070)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSETTINGSERRORNAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x153B00E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSTRING_OFFSET UNITYSDK_OFFSET(0x153B0290)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVEKEYINSECTION_OFFSET UNITYSDK_OFFSET(0x153B0160)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVESECTION_OFFSET UNITYSDK_OFFSET(0x153B0260)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETBOOL_OFFSET UNITYSDK_OFFSET(0x153B0030)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x153B0220)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETINT32_OFFSET UNITYSDK_OFFSET(0x153B00A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETSTRING_OFFSET UNITYSDK_OFFSET(0x153B0120)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SYNC_OFFSET UNITYSDK_OFFSET(0x153B0190)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x15375520)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRSettings_TypeDefinitionIndex = 56891;

	class CVRSettings : public ::System::Object
	{
	public:
		::ZenFulcrum::VR::OpenVRBinding::IVRSettings FnTable; // 0x10

		::System::Void _ctor(::System::IntPtr B41A70521D5CDEBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS__CTOR_OFFSET))(this, B41A70521D5CDEBA);
		}

		::System::Void SetBool(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::System::Boolean B6FFB0D6D9D74A73, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETBOOL_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, B6FFB0D6D9D74A73, E0BCC9D765C4115A);
		}

		::System::Int32 GetInt32(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETINT32_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, E0BCC9D765C4115A);
		}

		::System::Void SetInt32(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::System::Int32 F5F142A87F1E93A2, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETINT32_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, F5F142A87F1E93A2, E0BCC9D765C4115A);
		}

		::System::String* GetSettingsErrorNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError B9D76E4FF37D4F1C)
		{
			return ((::System::String*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSETTINGSERRORNAMEFROMENUM_OFFSET))(this, B9D76E4FF37D4F1C);
		}

		::System::Void SetString(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::System::String* E01DD270624963A1, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETSTRING_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, E01DD270624963A1, E0BCC9D765C4115A);
		}

		::System::Void RemoveKeyInSection(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVEKEYINSECTION_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, E0BCC9D765C4115A);
		}

		::System::Boolean Sync(::System::Boolean B9B17682A3F23D75, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SYNC_OFFSET))(this, B9B17682A3F23D75, E0BCC9D765C4115A);
		}

		::System::Boolean GetBool(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETBOOL_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, E0BCC9D765C4115A);
		}

		::System::Single GetFloat(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETFLOAT_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, E0BCC9D765C4115A);
		}

		::System::Void SetFloat(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::System::Single EE45F684D098E813, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETFLOAT_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, EE45F684D098E813, E0BCC9D765C4115A);
		}

		::System::Void RemoveSection(::System::String* A7C3BB5175EE4C16, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVESECTION_OFFSET))(this, A7C3BB5175EE4C16, E0BCC9D765C4115A);
		}

		::System::Void GetString(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::System::Text::StringBuilder* E01DD270624963A1, ::System::UInt32 F7DF7436EC7412DD, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSTRING_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, E01DD270624963A1, F7DF7436EC7412DD, E0BCC9D765C4115A);
		}
	};
}
