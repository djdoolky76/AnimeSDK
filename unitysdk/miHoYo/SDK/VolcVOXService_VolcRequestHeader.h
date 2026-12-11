#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/VolcVOXService_CompressionType.h"
#include "unitysdk/MiHoYo/SDK/VolcVOXService_MessageType.h"
#include "unitysdk/MiHoYo/SDK/VolcVOXService_MessageTypeSpecificFlags.h"
#include "unitysdk/MiHoYo/SDK/VolcVOXService_SerializationType.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_DEFAULTHEADER_OFFSET UNITYSDK_OFFSET(0x84830C0)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_COMPRESSIONTYPE_OFFSET UNITYSDK_OFFSET(0x84862F0)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_MESSAGETYPESPECIFICFLAGS_OFFSET UNITYSDK_OFFSET(0x84862B0)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x8486290)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_RESERVEDDATA_OFFSET UNITYSDK_OFFSET(0x8486310)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_SERIALIZATIONTYPE_OFFSET UNITYSDK_OFFSET(0x84862D0)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_COMPRESSIONTYPE_OFFSET UNITYSDK_OFFSET(0x8486300)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_MESSAGETYPESPECIFICFLAGS_OFFSET UNITYSDK_OFFSET(0x84862C0)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x84862A0)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_RESERVEDDATA_OFFSET UNITYSDK_OFFSET(0x8486320)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_SERIALIZATIONTYPE_OFFSET UNITYSDK_OFFSET(0x84862E0)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_TOBYTES_OFFSET UNITYSDK_OFFSET(0x8483130)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_WITHMESSAGETYPESPECIFICFLAGS_OFFSET UNITYSDK_OFFSET(0x8483120)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_WITHMESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x8483CF0)
#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER__CTOR_OFFSET UNITYSDK_OFFSET(0x8486330)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService_VolcRequestHeader_TypeDefinitionIndex = 46577;

	class VolcVOXService_VolcRequestHeader : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* _ReservedData_k__BackingField; // 0x10
		::MiHoYo::SDK::VolcVOXService_MessageTypeSpecificFlags _MessageTypeSpecificFlags_k__BackingField; // 0x18
		::MiHoYo::SDK::VolcVOXService_MessageType _MessageType_k__BackingField; // 0x19
		::MiHoYo::SDK::VolcVOXService_SerializationType _SerializationType_k__BackingField; // 0x1A
		::MiHoYo::SDK::VolcVOXService_CompressionType _CompressionType_k__BackingField; // 0x1B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER__CTOR_OFFSET))(this);
		}

		::MiHoYo::SDK::VolcVOXService_MessageType get_MessageType()
		{
			return ((::MiHoYo::SDK::VolcVOXService_MessageType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_MESSAGETYPE_OFFSET))(this);
		}

		::System::Void set_MessageType(::MiHoYo::SDK::VolcVOXService_MessageType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::VolcVOXService_MessageType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_MESSAGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::SDK::VolcVOXService_MessageTypeSpecificFlags get_MessageTypeSpecificFlags()
		{
			return ((::MiHoYo::SDK::VolcVOXService_MessageTypeSpecificFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_MESSAGETYPESPECIFICFLAGS_OFFSET))(this);
		}

		::System::Void set_MessageTypeSpecificFlags(::MiHoYo::SDK::VolcVOXService_MessageTypeSpecificFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::VolcVOXService_MessageTypeSpecificFlags))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_MESSAGETYPESPECIFICFLAGS_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::SDK::VolcVOXService_SerializationType get_SerializationType()
		{
			return ((::MiHoYo::SDK::VolcVOXService_SerializationType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_SERIALIZATIONTYPE_OFFSET))(this);
		}

		::System::Void set_SerializationType(::MiHoYo::SDK::VolcVOXService_SerializationType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::VolcVOXService_SerializationType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_SERIALIZATIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::SDK::VolcVOXService_CompressionType get_CompressionType()
		{
			return ((::MiHoYo::SDK::VolcVOXService_CompressionType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_COMPRESSIONTYPE_OFFSET))(this);
		}

		::System::Void set_CompressionType(::MiHoYo::SDK::VolcVOXService_CompressionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::VolcVOXService_CompressionType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_COMPRESSIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Byte>* get_ReservedData()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_GET_RESERVEDDATA_OFFSET))(this);
		}

		::System::Void set_ReservedData(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_SET_RESERVEDDATA_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::SDK::VolcVOXService_VolcRequestHeader* WithMessageType(::MiHoYo::SDK::VolcVOXService_MessageType E513B9D8AA9B046A)
		{
			return ((::MiHoYo::SDK::VolcVOXService_VolcRequestHeader*(*)(::PVOID, ::MiHoYo::SDK::VolcVOXService_MessageType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_WITHMESSAGETYPE_OFFSET))(this, E513B9D8AA9B046A);
		}

		::MiHoYo::SDK::VolcVOXService_VolcRequestHeader* WithMessageTypeSpecificFlags(::MiHoYo::SDK::VolcVOXService_MessageTypeSpecificFlags A7D557BFE69CBB13)
		{
			return ((::MiHoYo::SDK::VolcVOXService_VolcRequestHeader*(*)(::PVOID, ::MiHoYo::SDK::VolcVOXService_MessageTypeSpecificFlags))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_WITHMESSAGETYPESPECIFICFLAGS_OFFSET))(this, A7D557BFE69CBB13);
		}

		::Il2CppArray<::System::Byte>* ToBytes()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_TOBYTES_OFFSET))(this);
		}

		static ::MiHoYo::SDK::VolcVOXService_VolcRequestHeader* DefaultHeader()
		{
			return ((::MiHoYo::SDK::VolcVOXService_VolcRequestHeader*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCREQUESTHEADER_DEFAULTHEADER_OFFSET))();
		}
	};
}
