#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldBasicCompData; }
namespace Proto { class WorldCalendarSeasonCompData; }
namespace Proto { class WorldClientNpcCompData; }
namespace Proto { class WorldEcoglobeCompData; }
namespace Proto { class WorldGalaxyCompData; }
namespace Proto { class WorldLucaHeartCompData; }
namespace Proto { class WorldMainSceneCompData; }
namespace Proto { class WorldMemoryCompData; }
namespace Proto { class WorldOccupyCompData; }
namespace Proto { class WorldOwnerCompData; }
namespace Proto { class WorldSceneCompData; }
namespace Proto { class WorldSceneOccupyCompData; }
namespace Proto { class WorldSocialCompData; }
namespace Proto { class WorldTransportAnchorCompData; }
namespace Proto { class WorldVisitCompData; }
namespace Proto { class WorldWeatherCompData; }
namespace System { class String; }

#define PROTO_WORLDCOMPSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E293B0)
#define PROTO_WORLDCOMPSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E28760)
#define PROTO_WORLDCOMPSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E27DA0)
#define PROTO_WORLDCOMPSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6E2A850)
#define PROTO_WORLDCOMPSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E29310)
#define PROTO_WORLDCOMPSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E27880)
#define PROTO_WORLDCOMPSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E29120)
#define PROTO_WORLDCOMPSDATA_GET_BASICCOMP_OFFSET UNITYSDK_OFFSET(0x6E28750)
#define PROTO_WORLDCOMPSDATA_GET_CALENDARSEASONCOMP_OFFSET UNITYSDK_OFFSET(0x6E2A8B0)
#define PROTO_WORLDCOMPSDATA_GET_CLIENTNPCCOMP_OFFSET UNITYSDK_OFFSET(0x6E27740)
#define PROTO_WORLDCOMPSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E29160)
#define PROTO_WORLDCOMPSDATA_GET_ECOGLOBECOMP_OFFSET UNITYSDK_OFFSET(0x6E29110)
#define PROTO_WORLDCOMPSDATA_GET_GALAXYCOMP_OFFSET UNITYSDK_OFFSET(0x6E28BC0)
#define PROTO_WORLDCOMPSDATA_GET_LUCAHEARTCOMP_OFFSET UNITYSDK_OFFSET(0x6E28BB0)
#define PROTO_WORLDCOMPSDATA_GET_MAINSCENECOMP_OFFSET UNITYSDK_OFFSET(0x6E27680)
#define PROTO_WORLDCOMPSDATA_GET_MEMORYCOMP_OFFSET UNITYSDK_OFFSET(0x6E28BA0)
#define PROTO_WORLDCOMPSDATA_GET_OCCUPYCOMP_OFFSET UNITYSDK_OFFSET(0x6E292D0)
#define PROTO_WORLDCOMPSDATA_GET_OWNERCOMP_OFFSET UNITYSDK_OFFSET(0x6E294C0)
#define PROTO_WORLDCOMPSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E292A0)
#define PROTO_WORLDCOMPSDATA_GET_SCENECOMP_OFFSET UNITYSDK_OFFSET(0x6E28B70)
#define PROTO_WORLDCOMPSDATA_GET_SCENEOCCUPYCOMP_OFFSET UNITYSDK_OFFSET(0x6E2A8A0)
#define PROTO_WORLDCOMPSDATA_GET_SOCIALCOMP_OFFSET UNITYSDK_OFFSET(0x6E276A0)
#define PROTO_WORLDCOMPSDATA_GET_TRANSPORTANCHORCOMP_OFFSET UNITYSDK_OFFSET(0x6E29290)
#define PROTO_WORLDCOMPSDATA_GET_VISITCOMP_OFFSET UNITYSDK_OFFSET(0x6E27690)
#define PROTO_WORLDCOMPSDATA_GET_WEATHERCOMP_OFFSET UNITYSDK_OFFSET(0x6E294B0)
#define PROTO_WORLDCOMPSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E294D0)
#define PROTO_WORLDCOMPSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E27750)
#define PROTO_WORLDCOMPSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E28B10)
#define PROTO_WORLDCOMPSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E276E0)
#define PROTO_WORLDCOMPSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E2A0F0)
#define PROTO_WORLDCOMPSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E2A8D0)
#define PROTO_WORLDCOMPSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E29130)
#define PROTO_WORLDCOMPSDATA_SET_BASICCOMP_OFFSET UNITYSDK_OFFSET(0x6E28B80)
#define PROTO_WORLDCOMPSDATA_SET_CALENDARSEASONCOMP_OFFSET UNITYSDK_OFFSET(0x6E29490)
#define PROTO_WORLDCOMPSDATA_SET_CLIENTNPCCOMP_OFFSET UNITYSDK_OFFSET(0x6E29280)
#define PROTO_WORLDCOMPSDATA_SET_ECOGLOBECOMP_OFFSET UNITYSDK_OFFSET(0x6E2A8C0)
#define PROTO_WORLDCOMPSDATA_SET_GALAXYCOMP_OFFSET UNITYSDK_OFFSET(0x6E28B60)
#define PROTO_WORLDCOMPSDATA_SET_LUCAHEARTCOMP_OFFSET UNITYSDK_OFFSET(0x6E27730)
#define PROTO_WORLDCOMPSDATA_SET_MAINSCENECOMP_OFFSET UNITYSDK_OFFSET(0x6E28BD0)
#define PROTO_WORLDCOMPSDATA_SET_MEMORYCOMP_OFFSET UNITYSDK_OFFSET(0x6E28B90)
#define PROTO_WORLDCOMPSDATA_SET_OCCUPYCOMP_OFFSET UNITYSDK_OFFSET(0x6E294A0)
#define PROTO_WORLDCOMPSDATA_SET_OWNERCOMP_OFFSET UNITYSDK_OFFSET(0x6E276D0)
#define PROTO_WORLDCOMPSDATA_SET_SCENECOMP_OFFSET UNITYSDK_OFFSET(0x6E276C0)
#define PROTO_WORLDCOMPSDATA_SET_SCENEOCCUPYCOMP_OFFSET UNITYSDK_OFFSET(0x6E2AEB0)
#define PROTO_WORLDCOMPSDATA_SET_SOCIALCOMP_OFFSET UNITYSDK_OFFSET(0x6E2A840)
#define PROTO_WORLDCOMPSDATA_SET_TRANSPORTANCHORCOMP_OFFSET UNITYSDK_OFFSET(0x6E27670)
#define PROTO_WORLDCOMPSDATA_SET_VISITCOMP_OFFSET UNITYSDK_OFFSET(0x6E27720)
#define PROTO_WORLDCOMPSDATA_SET_WEATHERCOMP_OFFSET UNITYSDK_OFFSET(0x6E276B0)
#define PROTO_WORLDCOMPSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E292E0)
#define PROTO_WORLDCOMPSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E29380)
#define PROTO_WORLDCOMPSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E293C0)
#define PROTO_WORLDCOMPSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E28BE0)
#define PROTO_WORLDCOMPSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6E28AF0)

namespace Proto
{
	inline static constexpr unsigned int WorldCompsData_TypeDefinitionIndex = 34733;

	class WorldCompsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldCompsData_TypeDefinitionIndex)->GetStaticField(0x1B338, 2);
		}
		::Proto::WorldSceneCompData* sceneComp_; // 0x20
		::Proto::WorldOccupyCompData* occupyComp_; // 0x28
		::Proto::WorldMainSceneCompData* mainSceneComp_; // 0x30
		::Proto::WorldLucaHeartCompData* lucaHeartComp_; // 0x38
		::Proto::WorldClientNpcCompData* clientNpcComp_; // 0x40
		::Proto::WorldSocialCompData* socialComp_; // 0x48
		::Proto::WorldWeatherCompData* weatherComp_; // 0x50
		::Proto::WorldBasicCompData* basicComp_; // 0x58
		::Proto::WorldTransportAnchorCompData* transportAnchorComp_; // 0x60
		::Proto::WorldCalendarSeasonCompData* calendarSeasonComp_; // 0x68
		::Proto::WorldOwnerCompData* ownerComp_; // 0x70
		::Proto::WorldGalaxyCompData* galaxyComp_; // 0x78
		::Proto::WorldVisitCompData* visitComp_; // 0x80
		::Proto::WorldEcoglobeCompData* ecoglobeComp_; // 0x88
		::Proto::WorldSceneOccupyCompData* sceneOccupyComp_; // 0x90
		::Proto::WorldMemoryCompData* memoryComp_; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldCompsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCompsData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA__CCTOR_OFFSET))();
		}

		::System::Void set_TransportAnchorComp(::Proto::WorldTransportAnchorCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_TRANSPORTANCHORCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldMainSceneCompData* get_MainSceneComp()
		{
			return ((::Proto::WorldMainSceneCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_MAINSCENECOMP_OFFSET))(this);
		}

		::Proto::WorldVisitCompData* get_VisitComp()
		{
			return ((::Proto::WorldVisitCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_VISITCOMP_OFFSET))(this);
		}

		::Proto::WorldSocialCompData* get_SocialComp()
		{
			return ((::Proto::WorldSocialCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_SOCIALCOMP_OFFSET))(this);
		}

		::System::Void set_WeatherComp(::Proto::WorldWeatherCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_WEATHERCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneComp(::Proto::WorldSceneCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_SCENECOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OwnerComp(::Proto::WorldOwnerCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOwnerCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_OWNERCOMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldCompsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldCompsData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_VisitComp(::Proto::WorldVisitCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_VISITCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LucaHeartComp(::Proto::WorldLucaHeartCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLucaHeartCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_LUCAHEARTCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldClientNpcCompData* get_ClientNpcComp()
		{
			return ((::Proto::WorldClientNpcCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_CLIENTNPCCOMP_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WorldCompsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCompsData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldBasicCompData* get_BasicComp()
		{
			return ((::Proto::WorldBasicCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_BASICCOMP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldCompsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCompsData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_GalaxyComp(::Proto::WorldGalaxyCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldGalaxyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_GALAXYCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldSceneCompData* get_SceneComp()
		{
			return ((::Proto::WorldSceneCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_SCENECOMP_OFFSET))(this);
		}

		::System::Void set_BasicComp(::Proto::WorldBasicCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBasicCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_BASICCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MemoryComp(::Proto::WorldMemoryCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMemoryCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_MEMORYCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldMemoryCompData* get_MemoryComp()
		{
			return ((::Proto::WorldMemoryCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_MEMORYCOMP_OFFSET))(this);
		}

		::Proto::WorldLucaHeartCompData* get_LucaHeartComp()
		{
			return ((::Proto::WorldLucaHeartCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_LUCAHEARTCOMP_OFFSET))(this);
		}

		::Proto::WorldGalaxyCompData* get_GalaxyComp()
		{
			return ((::Proto::WorldGalaxyCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_GALAXYCOMP_OFFSET))(this);
		}

		::System::Void set_MainSceneComp(::Proto::WorldMainSceneCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMainSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_MAINSCENECOMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldEcoglobeCompData* get_EcoglobeComp()
		{
			return ((::Proto::WorldEcoglobeCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_ECOGLOBECOMP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldCompsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldCompsData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ClientNpcComp(::Proto::WorldClientNpcCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldClientNpcCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_CLIENTNPCCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldTransportAnchorCompData* get_TransportAnchorComp()
		{
			return ((::Proto::WorldTransportAnchorCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_TRANSPORTANCHORCOMP_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_PARSER_OFFSET))();
		}

		::Proto::WorldOccupyCompData* get_OccupyComp()
		{
			return ((::Proto::WorldOccupyCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_OCCUPYCOMP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::WorldCompsData* CreateInstance()
		{
			return ((::Proto::WorldCompsData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CalendarSeasonComp(::Proto::WorldCalendarSeasonCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCalendarSeasonCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_CALENDARSEASONCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OccupyComp(::Proto::WorldOccupyCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_OCCUPYCOMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::WorldWeatherCompData* get_WeatherComp()
		{
			return ((::Proto::WorldWeatherCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_WEATHERCOMP_OFFSET))(this);
		}

		::Proto::WorldOwnerCompData* get_OwnerComp()
		{
			return ((::Proto::WorldOwnerCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_OWNERCOMP_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldCompsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCompsData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SocialComp(::Proto::WorldSocialCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_SOCIALCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldCompsData* Clone()
		{
			return ((::Proto::WorldCompsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_CLONE_OFFSET))(this);
		}

		::Proto::WorldSceneOccupyCompData* get_SceneOccupyComp()
		{
			return ((::Proto::WorldSceneOccupyCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_SCENEOCCUPYCOMP_OFFSET))(this);
		}

		::Proto::WorldCalendarSeasonCompData* get_CalendarSeasonComp()
		{
			return ((::Proto::WorldCalendarSeasonCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_GET_CALENDARSEASONCOMP_OFFSET))(this);
		}

		::System::Void set_EcoglobeComp(::Proto::WorldEcoglobeCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEcoglobeCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_ECOGLOBECOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneOccupyComp(::Proto::WorldSceneOccupyCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMPSDATA_SET_SCENEOCCUPYCOMP_OFFSET))(this, E195662459BB85EA);
		}
	};
}
