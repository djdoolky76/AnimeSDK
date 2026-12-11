#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LlmDecisionCompData; }
namespace Proto { class SceneAiQueueCompData; }
namespace Proto { class SceneBehaviourCompData; }
namespace Proto { class SceneBlueprintCompData; }
namespace Proto { class SceneCreatureTankCompData; }
namespace Proto { class SceneCropMarketRecommendCompData; }
namespace Proto { class SceneEcologyCapacityCompData; }
namespace Proto { class SceneForbiddenZoneCompData; }
namespace Proto { class SceneHabitatCompData; }
namespace Proto { class SceneUgcCompData; }
namespace Proto { class SceneWeatherCompData; }
namespace System { class String; }

#define PROTO_SCENECOMPSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F7C380)
#define PROTO_SCENECOMPSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F7B980)
#define PROTO_SCENECOMPSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F7A9B0)
#define PROTO_SCENECOMPSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F7C540)
#define PROTO_SCENECOMPSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F7BBF0)
#define PROTO_SCENECOMPSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F7B4F0)
#define PROTO_SCENECOMPSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F7C210)
#define PROTO_SCENECOMPSDATA_GET_AIQUEUECOMP_OFFSET UNITYSDK_OFFSET(0x7F7B910)
#define PROTO_SCENECOMPSDATA_GET_BEHAVIOURCOMP_OFFSET UNITYSDK_OFFSET(0x7F7A9A0)
#define PROTO_SCENECOMPSDATA_GET_BLUEPRINTCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C530)
#define PROTO_SCENECOMPSDATA_GET_CREATURETANKCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C3F0)
#define PROTO_SCENECOMPSDATA_GET_CROPMARKETRECOMMENDCOMP_OFFSET UNITYSDK_OFFSET(0x7F7CD30)
#define PROTO_SCENECOMPSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F7C260)
#define PROTO_SCENECOMPSDATA_GET_ECOLOGYCAPACITYCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C220)
#define PROTO_SCENECOMPSDATA_GET_HABITATCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C3C0)
#define PROTO_SCENECOMPSDATA_GET_LLMDECISIONCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C3E0)
#define PROTO_SCENECOMPSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F7B060)
#define PROTO_SCENECOMPSDATA_GET_SCENEFORBIDDENZONECOMP_OFFSET UNITYSDK_OFFSET(0x7F7C390)
#define PROTO_SCENECOMPSDATA_GET_UGCCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C200)
#define PROTO_SCENECOMPSDATA_GET_WEATHERCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C710)
#define PROTO_SCENECOMPSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F7CD40)
#define PROTO_SCENECOMPSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F7C5E0)
#define PROTO_SCENECOMPSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F7C590)
#define PROTO_SCENECOMPSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F7B920)
#define PROTO_SCENECOMPSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F7BC60)
#define PROTO_SCENECOMPSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F7C720)
#define PROTO_SCENECOMPSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F7C230)
#define PROTO_SCENECOMPSDATA_SET_AIQUEUECOMP_OFFSET UNITYSDK_OFFSET(0x7F7B960)
#define PROTO_SCENECOMPSDATA_SET_BEHAVIOURCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C3B0)
#define PROTO_SCENECOMPSDATA_SET_BLUEPRINTCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C520)
#define PROTO_SCENECOMPSDATA_SET_CREATURETANKCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C500)
#define PROTO_SCENECOMPSDATA_SET_CROPMARKETRECOMMENDCOMP_OFFSET UNITYSDK_OFFSET(0x7F7B050)
#define PROTO_SCENECOMPSDATA_SET_ECOLOGYCAPACITYCOMP_OFFSET UNITYSDK_OFFSET(0x7F7B090)
#define PROTO_SCENECOMPSDATA_SET_HABITATCOMP_OFFSET UNITYSDK_OFFSET(0x7F7B040)
#define PROTO_SCENECOMPSDATA_SET_LLMDECISIONCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C3A0)
#define PROTO_SCENECOMPSDATA_SET_SCENEFORBIDDENZONECOMP_OFFSET UNITYSDK_OFFSET(0x7F7C3D0)
#define PROTO_SCENECOMPSDATA_SET_UGCCOMP_OFFSET UNITYSDK_OFFSET(0x7F7B970)
#define PROTO_SCENECOMPSDATA_SET_WEATHERCOMP_OFFSET UNITYSDK_OFFSET(0x7F7C510)
#define PROTO_SCENECOMPSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F7C4D0)
#define PROTO_SCENECOMPSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F7CD00)
#define PROTO_SCENECOMPSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F7C400)
#define PROTO_SCENECOMPSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F7B4D0)
#define PROTO_SCENECOMPSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F7B0A0)

namespace Proto
{
	inline static constexpr unsigned int SceneCompsData_TypeDefinitionIndex = 39988;

	class SceneCompsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCompsData_TypeDefinitionIndex)->GetStaticField(0x19950, 2);
		}
		::Proto::SceneUgcCompData* ugcComp_; // 0x20
		::Proto::LlmDecisionCompData* llmDecisionComp_; // 0x28
		::Proto::SceneAiQueueCompData* aiQueueComp_; // 0x30
		::Proto::SceneBehaviourCompData* behaviourComp_; // 0x38
		::Proto::SceneForbiddenZoneCompData* sceneForbiddenZoneComp_; // 0x40
		::Proto::SceneEcologyCapacityCompData* ecologyCapacityComp_; // 0x48
		::Proto::SceneWeatherCompData* weatherComp_; // 0x50
		::Proto::SceneCropMarketRecommendCompData* cropMarketRecommendComp_; // 0x58
		::Proto::SceneCreatureTankCompData* creatureTankComp_; // 0x60
		::Proto::SceneBlueprintCompData* blueprintComp_; // 0x68
		::Proto::SceneHabitatCompData* habitatComp_; // 0x70

		::System::Void _ctor(::Proto::SceneCompsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA__CTOR_1_OFFSET))(this);
		}

		::Proto::SceneBehaviourCompData* get_BehaviourComp()
		{
			return ((::Proto::SceneBehaviourCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_BEHAVIOURCOMP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_HabitatComp(::Proto::SceneHabitatCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_HABITATCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CropMarketRecommendComp(::Proto::SceneCropMarketRecommendCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_CROPMARKETRECOMMENDCOMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_EcologyCapacityComp(::Proto::SceneEcologyCapacityCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_ECOLOGYCAPACITYCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SceneCompsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneAiQueueCompData* get_AiQueueComp()
		{
			return ((::Proto::SceneAiQueueCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_AIQUEUECOMP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneCompsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneCompsData*&))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AiQueueComp(::Proto::SceneAiQueueCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAiQueueCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_AIQUEUECOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UgcComp(::Proto::SceneUgcCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_UGCCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SceneCompsData* CreateInstance()
		{
			return ((::Proto::SceneCompsData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneUgcCompData* get_UgcComp()
		{
			return ((::Proto::SceneUgcCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_UGCCOMP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneCompsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneCompsData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneEcologyCapacityCompData* get_EcologyCapacityComp()
		{
			return ((::Proto::SceneEcologyCapacityCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_ECOLOGYCAPACITYCOMP_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneForbiddenZoneCompData* get_SceneForbiddenZoneComp()
		{
			return ((::Proto::SceneForbiddenZoneCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_SCENEFORBIDDENZONECOMP_OFFSET))(this);
		}

		::System::Void set_LlmDecisionComp(::Proto::LlmDecisionCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmDecisionCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_LLMDECISIONCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BehaviourComp(::Proto::SceneBehaviourCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBehaviourCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_BEHAVIOURCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneHabitatCompData* get_HabitatComp()
		{
			return ((::Proto::SceneHabitatCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_HABITATCOMP_OFFSET))(this);
		}

		::System::Void set_SceneForbiddenZoneComp(::Proto::SceneForbiddenZoneCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneForbiddenZoneCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_SCENEFORBIDDENZONECOMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LlmDecisionCompData* get_LlmDecisionComp()
		{
			return ((::Proto::LlmDecisionCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_LLMDECISIONCOMP_OFFSET))(this);
		}

		::Proto::SceneCreatureTankCompData* get_CreatureTankComp()
		{
			return ((::Proto::SceneCreatureTankCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_CREATURETANKCOMP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CreatureTankComp(::Proto::SceneCreatureTankCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureTankCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_CREATURETANKCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WeatherComp(::Proto::SceneWeatherCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_WEATHERCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BlueprintComp(::Proto::SceneBlueprintCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_SET_BLUEPRINTCOMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneBlueprintCompData* get_BlueprintComp()
		{
			return ((::Proto::SceneBlueprintCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_BLUEPRINTCOMP_OFFSET))(this);
		}

		::Proto::SceneCompsData* Clone()
		{
			return ((::Proto::SceneCompsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneWeatherCompData* get_WeatherComp()
		{
			return ((::Proto::SceneWeatherCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_WEATHERCOMP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneCropMarketRecommendCompData* get_CropMarketRecommendComp()
		{
			return ((::Proto::SceneCropMarketRecommendCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_GET_CROPMARKETRECOMMENDCOMP_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneCompsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsData*&))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::SceneCompsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
