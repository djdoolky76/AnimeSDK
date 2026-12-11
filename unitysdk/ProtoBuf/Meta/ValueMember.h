#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/RuntimeTypeModel_CommonImports.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/ProtoBuf/WireType.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class RuntimeTypeModel; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }

#define PROTOBUF_META_VALUEMEMBER_BUILDSERIALIZER_OFFSET UNITYSDK_OFFSET(0x7284370)
#define PROTOBUF_META_VALUEMEMBER_GETDATETIMEWIRETYPE_OFFSET UNITYSDK_OFFSET(0x7283590)
#define PROTOBUF_META_VALUEMEMBER_GETINTWIRETYPE_OFFSET UNITYSDK_OFFSET(0x7287790)
#define PROTOBUF_META_VALUEMEMBER_GETRAWENUMVALUE_OFFSET UNITYSDK_OFFSET(0x7287F20)
#define PROTOBUF_META_VALUEMEMBER_GETSCHEMATYPENAME_OFFSET UNITYSDK_OFFSET(0x7287CA0)
#define PROTOBUF_META_VALUEMEMBER_GET_ASREFERENCE_OFFSET UNITYSDK_OFFSET(0x7287520)
#define PROTOBUF_META_VALUEMEMBER_GET_BACKINGMEMBER_OFFSET UNITYSDK_OFFSET(0x72836A0)
#define PROTOBUF_META_VALUEMEMBER_GET_DATAFORMAT_OFFSET UNITYSDK_OFFSET(0x7287F10)
#define PROTOBUF_META_VALUEMEMBER_GET_DEFAULTTYPE_OFFSET UNITYSDK_OFFSET(0x7283670)
#define PROTOBUF_META_VALUEMEMBER_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x7283430)
#define PROTOBUF_META_VALUEMEMBER_GET_DYNAMICTYPE_OFFSET UNITYSDK_OFFSET(0x72875C0)
#define PROTOBUF_META_VALUEMEMBER_GET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x7287B40)
#define PROTOBUF_META_VALUEMEMBER_GET_ISMAP_OFFSET UNITYSDK_OFFSET(0x72834D0)
#define PROTOBUF_META_VALUEMEMBER_GET_ISPACKED_OFFSET UNITYSDK_OFFSET(0x72842D0)
#define PROTOBUF_META_VALUEMEMBER_GET_ISREQUIRED_OFFSET UNITYSDK_OFFSET(0x7283760)
#define PROTOBUF_META_VALUEMEMBER_GET_ISSTRICT_OFFSET UNITYSDK_OFFSET(0x72836B0)
#define PROTOBUF_META_VALUEMEMBER_GET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0x7287730)
#define PROTOBUF_META_VALUEMEMBER_GET_MAPKEYFORMAT_OFFSET UNITYSDK_OFFSET(0x7283420)
#define PROTOBUF_META_VALUEMEMBER_GET_MAPVALUEFORMAT_OFFSET UNITYSDK_OFFSET(0x7283440)
#define PROTOBUF_META_VALUEMEMBER_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x7287750)
#define PROTOBUF_META_VALUEMEMBER_GET_MEMBER_OFFSET UNITYSDK_OFFSET(0x7287B50)
#define PROTOBUF_META_VALUEMEMBER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7283460)
#define PROTOBUF_META_VALUEMEMBER_GET_OVERWRITELIST_OFFSET UNITYSDK_OFFSET(0x7287660)
#define PROTOBUF_META_VALUEMEMBER_GET_PARENTTYPE_OFFSET UNITYSDK_OFFSET(0x7283580)
#define PROTOBUF_META_VALUEMEMBER_GET_SERIALIZER_OFFSET UNITYSDK_OFFSET(0x7287710)
#define PROTOBUF_META_VALUEMEMBER_GET_SUPPORTNULL_OFFSET UNITYSDK_OFFSET(0x7283280)
#define PROTOBUF_META_VALUEMEMBER_HASFLAG_OFFSET UNITYSDK_OFFSET(0x7283320)
#define PROTOBUF_META_VALUEMEMBER_ISVALIDMAPKEYTYPE_OFFSET UNITYSDK_OFFSET(0x7283170)
#define PROTOBUF_META_VALUEMEMBER_PARSEDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x7283B40)
#define PROTOBUF_META_VALUEMEMBER_RESOLVEMAPTYPES_OFFSET UNITYSDK_OFFSET(0x7286690)
#define PROTOBUF_META_VALUEMEMBER_SETFLAG_OFFSET UNITYSDK_OFFSET(0x7282C50)
#define PROTOBUF_META_VALUEMEMBER_SETNAME_OFFSET UNITYSDK_OFFSET(0x7282A30)
#define PROTOBUF_META_VALUEMEMBER_SETSPECIFIED_OFFSET UNITYSDK_OFFSET(0x7282DF0)
#define PROTOBUF_META_VALUEMEMBER_SET_ASREFERENCE_OFFSET UNITYSDK_OFFSET(0x7283450)
#define PROTOBUF_META_VALUEMEMBER_SET_BACKINGMEMBER_OFFSET UNITYSDK_OFFSET(0x7284290)
#define PROTOBUF_META_VALUEMEMBER_SET_DATAFORMAT_OFFSET UNITYSDK_OFFSET(0x72834A0)
#define PROTOBUF_META_VALUEMEMBER_SET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x7283800)
#define PROTOBUF_META_VALUEMEMBER_SET_DYNAMICTYPE_OFFSET UNITYSDK_OFFSET(0x7282C40)
#define PROTOBUF_META_VALUEMEMBER_SET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x72833D0)
#define PROTOBUF_META_VALUEMEMBER_SET_ISMAP_OFFSET UNITYSDK_OFFSET(0x72834C0)
#define PROTOBUF_META_VALUEMEMBER_SET_ISPACKED_OFFSET UNITYSDK_OFFSET(0x7287740)
#define PROTOBUF_META_VALUEMEMBER_SET_ISREQUIRED_OFFSET UNITYSDK_OFFSET(0x7287700)
#define PROTOBUF_META_VALUEMEMBER_SET_ISSTRICT_OFFSET UNITYSDK_OFFSET(0x7283570)
#define PROTOBUF_META_VALUEMEMBER_SET_MAPKEYFORMAT_OFFSET UNITYSDK_OFFSET(0x7287760)
#define PROTOBUF_META_VALUEMEMBER_SET_MAPVALUEFORMAT_OFFSET UNITYSDK_OFFSET(0x7283680)
#define PROTOBUF_META_VALUEMEMBER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x7287B60)
#define PROTOBUF_META_VALUEMEMBER_SET_OVERWRITELIST_OFFSET UNITYSDK_OFFSET(0x72842C0)
#define PROTOBUF_META_VALUEMEMBER_SET_SUPPORTNULL_OFFSET UNITYSDK_OFFSET(0x7283750)
#define PROTOBUF_META_VALUEMEMBER_THROWIFFROZEN_OFFSET UNITYSDK_OFFSET(0x7282B70)
#define PROTOBUF_META_VALUEMEMBER_TRYGETCORESERIALIZER_OFFSET UNITYSDK_OFFSET(0x7286CE0)
#define PROTOBUF_META_VALUEMEMBER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7283A90)
#define PROTOBUF_META_VALUEMEMBER__CTOR_OFFSET UNITYSDK_OFFSET(0x7283830)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int ValueMember_TypeDefinitionIndex = 36811;

	class ValueMember : public ::System::Object
	{
	public:
		// static const ::System::Byte OPTIONS_IsStrict = 0x1; // 0x0
		// static const ::System::Byte OPTIONS_IsPacked = 0x2; // 0x0
		// static const ::System::Byte OPTIONS_IsRequired = 0x4; // 0x0
		// static const ::System::Byte OPTIONS_OverwriteList = 0x8; // 0x0
		// static const ::System::Byte OPTIONS_SupportNull = 0x10; // 0x0
		// static const ::System::Byte OPTIONS_AsReference = 0x20; // 0x0
		// static const ::System::Byte OPTIONS_IsMap = 0x40; // 0x0
		// static const ::System::Byte OPTIONS_DynamicType = 0x80; // 0x0
		::System::String* name; // 0x10
		::System::Object* defaultValue; // 0x18
		::System::Type* itemType; // 0x20
		::ProtoBuf::Serializers::IProtoSerializer* serializer; // 0x28
		::System::Reflection::MemberInfo* originalMember; // 0x30
		::System::Type* defaultType; // 0x38
		::System::Reflection::MethodInfo* getSpecified; // 0x40
		::System::Reflection::MemberInfo* backingMember; // 0x48
		::System::Type* parentType; // 0x50
		::System::Reflection::MethodInfo* setSpecified; // 0x58
		::System::Type* memberType; // 0x60
		::ProtoBuf::Meta::RuntimeTypeModel* model; // 0x68
		::System::Byte flags; // 0x70
		::System::Byte _padding0[0x3];
		::ProtoBuf::DataFormat mapValueFormat; // 0x74
		::System::Int32 _fieldNumber; // 0x78
		::ProtoBuf::DataFormat dataFormat; // 0x7C
		::ProtoBuf::DataFormat mapKeyFormat; // 0x80

		::System::Void _ctor(::ProtoBuf::Meta::RuntimeTypeModel* A73E239376206370, ::System::Type* AEA5C0F04D67366C, ::System::Int32 F60D58D966CF3DC5, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Type* EAC8BF4E2AE4A44A, ::System::Type* ECF8505B415F057D, ::System::Type* F2C49F3BACA11181, ::ProtoBuf::DataFormat F08F20966A501900, ::System::Object* B4A7C8BA7EECA1DB)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::RuntimeTypeModel*, ::System::Type*, ::System::Int32, ::System::Reflection::MemberInfo*, ::System::Type*, ::System::Type*, ::System::Type*, ::ProtoBuf::DataFormat, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER__CTOR_OFFSET))(this, A73E239376206370, AEA5C0F04D67366C, F60D58D966CF3DC5, E5FB7B2459A7C620, EAC8BF4E2AE4A44A, ECF8505B415F057D, F2C49F3BACA11181, F08F20966A501900, B4A7C8BA7EECA1DB);
		}

		::System::Void _ctor_1(::ProtoBuf::Meta::RuntimeTypeModel* A73E239376206370, ::System::Int32 F60D58D966CF3DC5, ::System::Type* EAC8BF4E2AE4A44A, ::System::Type* ECF8505B415F057D, ::System::Type* F2C49F3BACA11181, ::ProtoBuf::DataFormat F08F20966A501900)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::RuntimeTypeModel*, ::System::Int32, ::System::Type*, ::System::Type*, ::System::Type*, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER__CTOR_1_OFFSET))(this, A73E239376206370, F60D58D966CF3DC5, EAC8BF4E2AE4A44A, ECF8505B415F057D, F2C49F3BACA11181, F08F20966A501900);
		}

		::System::Void SetName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SETNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_DynamicType(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_DYNAMICTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetSpecified(::System::Reflection::MethodInfo* F02CE103EB198804, ::System::Reflection::MethodInfo* A5B1B616DC3EB7B8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SETSPECIFIED_OFFSET))(this, F02CE103EB198804, A5B1B616DC3EB7B8);
		}

		static ::System::Boolean IsValidMapKeyType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_ISVALIDMAPKEYTYPE_OFFSET))(F001312809ED3B48);
		}

		::System::Boolean get_SupportNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_SUPPORTNULL_OFFSET))(this);
		}

		::System::Void set_FieldNumber(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_FIELDNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::DataFormat get_MapKeyFormat()
		{
			return ((::ProtoBuf::DataFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_MAPKEYFORMAT_OFFSET))(this);
		}

		::System::Object* get_DefaultValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_DEFAULTVALUE_OFFSET))(this);
		}

		::ProtoBuf::DataFormat get_MapValueFormat()
		{
			return ((::ProtoBuf::DataFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_MAPVALUEFORMAT_OFFSET))(this);
		}

		::System::Void set_AsReference(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_ASREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_NAME_OFFSET))(this);
		}

		::System::Void set_DataFormat(::ProtoBuf::DataFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_DATAFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsMap(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_ISMAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_ISMAP_OFFSET))(this);
		}

		::System::Void set_IsStrict(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_ISSTRICT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Type* get_ParentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_PARENTTYPE_OFFSET))(this);
		}

		static ::ProtoBuf::WireType GetDateTimeWireType(::ProtoBuf::DataFormat FE25F91B8C8E97FF)
		{
			return ((::ProtoBuf::WireType(*)(::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GETDATETIMEWIRETYPE_OFFSET))(FE25F91B8C8E97FF);
		}

		::System::Type* get_DefaultType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_DEFAULTTYPE_OFFSET))(this);
		}

		::System::Void set_MapValueFormat(::ProtoBuf::DataFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_MAPVALUEFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Reflection::MemberInfo* get_BackingMember()
		{
			return ((::System::Reflection::MemberInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_BACKINGMEMBER_OFFSET))(this);
		}

		::System::Boolean get_IsStrict()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_ISSTRICT_OFFSET))(this);
		}

		::System::Void set_SupportNull(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_SUPPORTNULL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRequired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_ISREQUIRED_OFFSET))(this);
		}

		::System::Boolean HasFlag(::System::Byte BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_HASFLAG_OFFSET))(this, BD376B44B1454F54);
		}

		::System::Void set_DefaultValue(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_DEFAULTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BackingMember(::System::Reflection::MemberInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_BACKINGMEMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OverwriteList(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_OVERWRITELIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsPacked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_ISPACKED_OFFSET))(this);
		}

		::ProtoBuf::Serializers::IProtoSerializer* BuildSerializer()
		{
			return ((::ProtoBuf::Serializers::IProtoSerializer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_BUILDSERIALIZER_OFFSET))(this);
		}

		::System::Void set_IsRequired(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_ISREQUIRED_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::Serializers::IProtoSerializer* get_Serializer()
		{
			return ((::ProtoBuf::Serializers::IProtoSerializer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_SERIALIZER_OFFSET))(this);
		}

		::System::Boolean ResolveMapTypes(::System::Type*& B987466F09C5D02B, ::System::Type*& B0D7E73C2E4D0041, ::System::Type*& A305C6D1845B2700)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*&, ::System::Type*&, ::System::Type*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_RESOLVEMAPTYPES_OFFSET))(this, B987466F09C5D02B, B0D7E73C2E4D0041, A305C6D1845B2700);
		}

		::System::Type* get_ItemType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_ITEMTYPE_OFFSET))(this);
		}

		::System::Void set_IsPacked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_ISPACKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Type* get_MemberType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_MEMBERTYPE_OFFSET))(this);
		}

		::System::Void set_MapKeyFormat(::ProtoBuf::DataFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_MAPKEYFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetFlag(::System::Byte BD376B44B1454F54, ::System::Boolean E195662459BB85EA, ::System::Boolean F856E80DB5A27E3B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SETFLAG_OFFSET))(this, BD376B44B1454F54, E195662459BB85EA, F856E80DB5A27E3B);
		}

		static ::System::Object* ParseDefaultValue(::System::Type* F001312809ED3B48, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_PARSEDEFAULTVALUE_OFFSET))(F001312809ED3B48, E195662459BB85EA);
		}

		static ::ProtoBuf::WireType GetIntWireType(::ProtoBuf::DataFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797)
		{
			return ((::ProtoBuf::WireType(*)(::ProtoBuf::DataFormat, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GETINTWIRETYPE_OFFSET))(FE25F91B8C8E97FF, A3E33A54D93E6797);
		}

		static ::ProtoBuf::Serializers::IProtoSerializer* TryGetCoreSerializer(::ProtoBuf::Meta::RuntimeTypeModel* A73E239376206370, ::ProtoBuf::DataFormat F08F20966A501900, ::System::Type* F001312809ED3B48, ::ProtoBuf::WireType& B98554ECF57B2BC7, ::System::Boolean ECC161F792D2A843, ::System::Boolean E4A5464586C92332, ::System::Boolean BC746D4576A34676, ::System::Boolean B300649D2038C850)
		{
			return ((::ProtoBuf::Serializers::IProtoSerializer*(*)(::ProtoBuf::Meta::RuntimeTypeModel*, ::ProtoBuf::DataFormat, ::System::Type*, ::ProtoBuf::WireType&, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_TRYGETCORESERIALIZER_OFFSET))(A73E239376206370, F08F20966A501900, F001312809ED3B48, B98554ECF57B2BC7, ECC161F792D2A843, E4A5464586C92332, BC746D4576A34676, B300649D2038C850);
		}

		::System::Int32 get_FieldNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_FIELDNUMBER_OFFSET))(this);
		}

		::System::Reflection::MemberInfo* get_Member()
		{
			return ((::System::Reflection::MemberInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_MEMBER_OFFSET))(this);
		}

		::System::Boolean get_OverwriteList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_OVERWRITELIST_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetSchemaTypeName(::System::Boolean E16082DB7F4C7A73, ::ProtoBuf::Meta::RuntimeTypeModel_CommonImports& EE0E9B3E479FDF93)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean, ::ProtoBuf::Meta::RuntimeTypeModel_CommonImports&))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GETSCHEMATYPENAME_OFFSET))(this, E16082DB7F4C7A73, EE0E9B3E479FDF93);
		}

		::ProtoBuf::DataFormat get_DataFormat()
		{
			return ((::ProtoBuf::DataFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_DATAFORMAT_OFFSET))(this);
		}

		::System::Boolean get_DynamicType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_DYNAMICTYPE_OFFSET))(this);
		}

		::System::Object* GetRawEnumValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GETRAWENUMVALUE_OFFSET))(this);
		}

		::System::Void ThrowIfFrozen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_THROWIFFROZEN_OFFSET))(this);
		}

		::System::Boolean get_AsReference()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_GET_ASREFERENCE_OFFSET))(this);
		}
	};
}
