#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/ProtoSyntax.h"
#include "unitysdk/ProtoBuf/Meta/RuntimeTypeModel_CommonImports.h"
#include "unitysdk/ProtoBuf/Meta/TypeModel.h"
#include "unitysdk/ProtoBuf/DataFormat.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class BasicList; }
namespace ProtoBuf::Meta { class BasicList_MatchPredicate; }
namespace ProtoBuf::Meta { class LockContentedEventHandler; }
namespace ProtoBuf::Meta { class MetaType; }
namespace ProtoBuf::Meta { class TypeAddedEventArgs; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class EventHandler_1; }
namespace System::Collections { class IEnumerable; }
namespace System::Reflection { class MethodInfo; }

#define PROTOBUF_META_RUNTIMETYPEMODEL_ADDCONTENTION_OFFSET UNITYSDK_OFFSET(0x6D7D830)
#define PROTOBUF_META_RUNTIMETYPEMODEL_ADD_AFTERAPPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x6D7C100)
#define PROTOBUF_META_RUNTIMETYPEMODEL_ADD_BEFOREAPPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x6D823A0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_ADD_LOCKCONTENDED_OFFSET UNITYSDK_OFFSET(0x6D7C090)
#define PROTOBUF_META_RUNTIMETYPEMODEL_ADD_OFFSET UNITYSDK_OFFSET(0x6D81550)
#define PROTOBUF_META_RUNTIMETYPEMODEL_BASICTYPEFINDERIMPL_OFFSET UNITYSDK_OFFSET(0x6D7C970)
#define PROTOBUF_META_RUNTIMETYPEMODEL_CASCADEDEPENDENTS_OFFSET UNITYSDK_OFFSET(0x6D7F3E0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_CREATE_1_OFFSET UNITYSDK_OFFSET(0x6D7DD90)
#define PROTOBUF_META_RUNTIMETYPEMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0x6D810A0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x6D802A0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_FINDORADDAUTO_OFFSET UNITYSDK_OFFSET(0x6D7B940)
#define PROTOBUF_META_RUNTIMETYPEMODEL_FINDWITHOUTADD_OFFSET UNITYSDK_OFFSET(0x6D7DF50)
#define PROTOBUF_META_RUNTIMETYPEMODEL_FREEZE_OFFSET UNITYSDK_OFFSET(0x6D80910)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GETCONTENTION_OFFSET UNITYSDK_OFFSET(0x6D7D0F0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GETENUMMAP_OFFSET UNITYSDK_OFFSET(0x6D82440)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GETKEYIMPL_OFFSET UNITYSDK_OFFSET(0x6D7CCD0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GETKEY_OFFSET UNITYSDK_OFFSET(0x6D7CD80)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GETOPTION_OFFSET UNITYSDK_OFFSET(0x6D7C240)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GETSCHEMATYPENAME_OFFSET UNITYSDK_OFFSET(0x6D7FD90)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x6D7E520)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GETTYPES_OFFSET UNITYSDK_OFFSET(0x6D81000)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_ALLOWPARSEABLETYPES_OFFSET UNITYSDK_OFFSET(0x6D801F0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_AUTOADDMISSINGTYPES_OFFSET UNITYSDK_OFFSET(0x6D7D8D0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_AUTOADDPROTOCONTRACTTYPESONLY_OFFSET UNITYSDK_OFFSET(0x6D81C70)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x6D812E0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_INCLUDEDATETIMEKIND_OFFSET UNITYSDK_OFFSET(0x6D7E3C0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_INFERTAGFROMNAMEDEFAULT_OFFSET UNITYSDK_OFFSET(0x6D7CC30)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_INTERNSTRINGS_OFFSET UNITYSDK_OFFSET(0x6D7C600)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x6D7B8D0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_METADATATIMEOUTMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x6D7D190)
#define PROTOBUF_META_RUNTIMETYPEMODEL_GET_USEIMPLICITZERODEFAULTS_OFFSET UNITYSDK_OFFSET(0x6D7C190)
#define PROTOBUF_META_RUNTIMETYPEMODEL_ISPREPARED_OFFSET UNITYSDK_OFFSET(0x6D7DE80)
#define PROTOBUF_META_RUNTIMETYPEMODEL_METATYPEFINDERIMPL_OFFSET UNITYSDK_OFFSET(0x6D7D550)
#define PROTOBUF_META_RUNTIMETYPEMODEL_ONAFTERAPPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x6D822A0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_ONAPPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x6D81410)
#define PROTOBUF_META_RUNTIMETYPEMODEL_ONBEFOREAPPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x6D81310)
#define PROTOBUF_META_RUNTIMETYPEMODEL_RECOGNISECOMMONTYPES_OFFSET UNITYSDK_OFFSET(0x6D7DCF0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_RELEASELOCK_OFFSET UNITYSDK_OFFSET(0x6D7E0F0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_REMOVE_AFTERAPPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x6D80EE0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_REMOVE_BEFOREAPPLYDEFAULTBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x6D81BE0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_REMOVE_LOCKCONTENDED_OFFSET UNITYSDK_OFFSET(0x6D81B70)
#define PROTOBUF_META_RUNTIMETYPEMODEL_RESOLVELISTTYPES_OFFSET UNITYSDK_OFFSET(0x6D81D10)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SERIALIZEDATETIMEKIND_OFFSET UNITYSDK_OFFSET(0x6D7C6A0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x6D80B70)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SETDEFAULTFACTORY_OFFSET UNITYSDK_OFFSET(0x6D7C8C0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SETOPTION_OFFSET UNITYSDK_OFFSET(0x6D7C540)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SET_ALLOWPARSEABLETYPES_OFFSET UNITYSDK_OFFSET(0x6D81160)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SET_AUTOADDMISSINGTYPES_OFFSET UNITYSDK_OFFSET(0x6D7D680)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SET_AUTOADDPROTOCONTRACTTYPESONLY_OFFSET UNITYSDK_OFFSET(0x6D7C480)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SET_INCLUDEDATETIMEKIND_OFFSET UNITYSDK_OFFSET(0x6D7E460)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SET_INFERTAGFROMNAMEDEFAULT_OFFSET UNITYSDK_OFFSET(0x6D81220)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SET_INTERNSTRINGS_OFFSET UNITYSDK_OFFSET(0x6D7C7F0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SET_METADATATIMEOUTMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x6D7D1A0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SET_USEIMPLICITZERODEFAULTS_OFFSET UNITYSDK_OFFSET(0x6D7CA80)
#define PROTOBUF_META_RUNTIMETYPEMODEL_TAKELOCK_OFFSET UNITYSDK_OFFSET(0x6D7D390)
#define PROTOBUF_META_RUNTIMETYPEMODEL_THROWIFFROZEN_OFFSET UNITYSDK_OFFSET(0x6D7C2F0)
#define PROTOBUF_META_RUNTIMETYPEMODEL_TRYGETBASICTYPESERIALIZER_OFFSET UNITYSDK_OFFSET(0x6D7D980)
#define PROTOBUF_META_RUNTIMETYPEMODEL_TRYGETCORESERIALIZER_OFFSET UNITYSDK_OFFSET(0x6D80D20)
#define PROTOBUF_META_RUNTIMETYPEMODEL_VERIFYFACTORY_OFFSET UNITYSDK_OFFSET(0x6D7B590)
#define PROTOBUF_META_RUNTIMETYPEMODEL_WAITONLOCK_OFFSET UNITYSDK_OFFSET(0x6D7D230)
#define PROTOBUF_META_RUNTIMETYPEMODEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D80F70)
#define PROTOBUF_META_RUNTIMETYPEMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x6D80600)
#define PROTOBUF_META_RUNTIMETYPEMODEL___IFIXBASEPROXY_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x6D7D210)
#define PROTOBUF_META_RUNTIMETYPEMODEL___IFIXBASEPROXY_SERIALIZEDATETIMEKIND_OFFSET UNITYSDK_OFFSET(0x6D7D220)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int RuntimeTypeModel_TypeDefinitionIndex = 26800;

	class RuntimeTypeModel : public ::ProtoBuf::Meta::TypeModel
	{
	public:
		static ::ProtoBuf::Meta::BasicList_MatchPredicate** StaticGet_BasicTypeFinder()
		{
			return (::ProtoBuf::Meta::BasicList_MatchPredicate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeTypeModel_TypeDefinitionIndex)->GetStaticField(0x1B040, 2);
		}
		static ::ProtoBuf::Meta::BasicList_MatchPredicate** StaticGet_MetaTypeFinder()
		{
			return (::ProtoBuf::Meta::BasicList_MatchPredicate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeTypeModel_TypeDefinitionIndex)->GetStaticField(0x1B048, 2);
		}
		// static const ::System::UInt16 OPTIONS_InferTagFromNameDefault = 0x1; // 0x0
		// static const ::System::UInt16 OPTIONS_IsDefaultModel = 0x2; // 0x0
		// static const ::System::UInt16 OPTIONS_Frozen = 0x4; // 0x0
		// static const ::System::UInt16 OPTIONS_AutoAddMissingTypes = 0x8; // 0x0
		// static const ::System::UInt16 OPTIONS_UseImplicitZeroDefaults = 0x20; // 0x0
		// static const ::System::UInt16 OPTIONS_AllowParseableTypes = 0x40; // 0x0
		// static const ::System::UInt16 OPTIONS_AutoAddProtoContractTypesOnly = 0x80; // 0x0
		// static const ::System::UInt16 OPTIONS_IncludeDateTimeKind = 0x100; // 0x0
		// static const ::System::UInt16 OPTIONS_DoNotInternStrings = 0x200; // 0x0
		::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>* BeforeApplyDefaultBehaviour; // 0x20
		::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>* AfterApplyDefaultBehaviour; // 0x28
		::ProtoBuf::Meta::BasicList* basicTypes; // 0x30
		::ProtoBuf::Meta::BasicList* types; // 0x38
		::System::Reflection::MethodInfo* defaultFactory; // 0x40
		::ProtoBuf::Meta::LockContentedEventHandler* LockContended; // 0x48
		::System::Int32 metadataTimeoutMilliseconds; // 0x50
		::System::UInt16 options; // 0x54
		::System::Byte _padding0[0x2];
		::System::Int32 contentionCounter; // 0x58

		::System::Void _ctor(::System::Boolean B7A2EB6AE31C6031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL__CTOR_OFFSET))(this, B7A2EB6AE31C6031);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL__CCTOR_OFFSET))();
		}

		::System::Void VerifyFactory(::System::Reflection::MethodInfo* B10EB17492707616, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_VERIFYFACTORY_OFFSET))(this, B10EB17492707616, F001312809ED3B48);
		}

		::ProtoBuf::Meta::MetaType* get_Item(::System::Type* F001312809ED3B48)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_ITEM_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void add_LockContended(::ProtoBuf::Meta::LockContentedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::LockContentedEventHandler*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_ADD_LOCKCONTENDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_AfterApplyDefaultBehaviour(::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_ADD_AFTERAPPLYDEFAULTBEHAVIOUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseImplicitZeroDefaults()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_USEIMPLICITZERODEFAULTS_OFFSET))(this);
		}

		::System::Void ThrowIfFrozen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_THROWIFFROZEN_OFFSET))(this);
		}

		::System::Void set_AutoAddProtoContractTypesOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SET_AUTOADDPROTOCONTRACTTYPESONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_InternStrings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_INTERNSTRINGS_OFFSET))(this);
		}

		::System::Boolean SerializeDateTimeKind()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SERIALIZEDATETIMEKIND_OFFSET))(this);
		}

		::System::Void set_InternStrings(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SET_INTERNSTRINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetDefaultFactory(::System::Reflection::MethodInfo* EF61478FEB78D50B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SETDEFAULTFACTORY_OFFSET))(this, EF61478FEB78D50B);
		}

		static ::System::Boolean BasicTypeFinderImpl(::System::Object* E195662459BB85EA, ::System::Object* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_BASICTYPEFINDERIMPL_OFFSET))(E195662459BB85EA, B3A520062982CAA4);
		}

		::System::Void set_UseImplicitZeroDefaults(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SET_USEIMPLICITZERODEFAULTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_InferTagFromNameDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_INFERTAGFROMNAMEDEFAULT_OFFSET))(this);
		}

		::System::Int32 GetKeyImpl(::System::Type* F001312809ED3B48)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GETKEYIMPL_OFFSET))(this, F001312809ED3B48);
		}

		::System::Int32 GetContention()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GETCONTENTION_OFFSET))(this);
		}

		::System::Int32 get_MetadataTimeoutMilliseconds()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_METADATATIMEOUTMILLISECONDS_OFFSET))(this);
		}

		::System::Void set_MetadataTimeoutMilliseconds(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SET_METADATATIMEOUTMILLISECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_GetSchema(::System::Type* BB578268137759BE, ::ProtoBuf::Meta::ProtoSyntax E69A57FE9294A46A)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*, ::ProtoBuf::Meta::ProtoSyntax))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL___IFIXBASEPROXY_GETSCHEMA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean __iFixBaseProxy_SerializeDateTimeKind()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL___IFIXBASEPROXY_SERIALIZEDATETIMEKIND_OFFSET))(this);
		}

		::System::Void WaitOnLock(::ProtoBuf::Meta::MetaType* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::MetaType*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_WAITONLOCK_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Boolean MetaTypeFinderImpl(::System::Object* E195662459BB85EA, ::System::Object* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_METATYPEFINDERIMPL_OFFSET))(E195662459BB85EA, B3A520062982CAA4);
		}

		::System::Void set_AutoAddMissingTypes(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SET_AUTOADDMISSINGTYPES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void TakeLock(::System::Int32& F2C9ADD5CF79BB1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_TAKELOCK_OFFSET))(this, F2C9ADD5CF79BB1D);
		}

		::System::Int32 FindOrAddAuto(::System::Type* F001312809ED3B48, ::System::Boolean A83C3E097C884B60, ::System::Boolean BCF2F31CC339C401, ::System::Boolean E5CA425CE6EB0734)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_FINDORADDAUTO_OFFSET))(this, F001312809ED3B48, A83C3E097C884B60, BCF2F31CC339C401, E5CA425CE6EB0734);
		}

		::System::Boolean IsPrepared(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_ISPREPARED_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void ReleaseLock(::System::Int32 F2C9ADD5CF79BB1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_RELEASELOCK_OFFSET))(this, F2C9ADD5CF79BB1D);
		}

		::System::Boolean get_IncludeDateTimeKind()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_INCLUDEDATETIMEKIND_OFFSET))(this);
		}

		::System::Void set_IncludeDateTimeKind(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SET_INCLUDEDATETIMEKIND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetOption(::System::UInt16 A2BA30312AD26BE7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GETOPTION_OFFSET))(this, A2BA30312AD26BE7);
		}

		::System::String* GetSchema(::System::Type* F001312809ED3B48, ::ProtoBuf::Meta::ProtoSyntax B1EE023E1CDB69F6)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*, ::ProtoBuf::Meta::ProtoSyntax))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GETSCHEMA_OFFSET))(this, F001312809ED3B48, B1EE023E1CDB69F6);
		}

		::ProtoBuf::Meta::MetaType* FindWithoutAdd(::System::Type* F001312809ED3B48)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_FINDWITHOUTADD_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean get_AllowParseableTypes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_ALLOWPARSEABLETYPES_OFFSET))(this);
		}

		::System::Object* Deserialize(::System::Int32 A4976DFCF4542F84, ::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_DESERIALIZE_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Void Freeze()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_FREEZE_OFFSET))(this);
		}

		::System::Void Serialize(::System::Int32 A4976DFCF4542F84, ::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SERIALIZE_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Void TryGetCoreSerializer(::ProtoBuf::Meta::BasicList* E35136D3F9C59332, ::System::Type* ECF8505B415F057D)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::BasicList*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_TRYGETCORESERIALIZER_OFFSET))(this, E35136D3F9C59332, ECF8505B415F057D);
		}

		::System::Void remove_AfterApplyDefaultBehaviour(::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_REMOVE_AFTERAPPLYDEFAULTBEHAVIOUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetKey(::System::Type* F001312809ED3B48, ::System::Boolean A83C3E097C884B60, ::System::Boolean ED15B0FE8AF585FC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GETKEY_OFFSET))(this, F001312809ED3B48, A83C3E097C884B60, ED15B0FE8AF585FC);
		}

		::ProtoBuf::Meta::MetaType* RecogniseCommonTypes(::System::Type* F001312809ED3B48)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_RECOGNISECOMMONTYPES_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void CascadeDependents(::ProtoBuf::Meta::BasicList* E35136D3F9C59332, ::ProtoBuf::Meta::MetaType* E059BF2E1E9E3D05)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::BasicList*, ::ProtoBuf::Meta::MetaType*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_CASCADEDEPENDENTS_OFFSET))(this, E35136D3F9C59332, E059BF2E1E9E3D05);
		}

		::System::Collections::IEnumerable* GetTypes()
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GETTYPES_OFFSET))(this);
		}

		static ::ProtoBuf::Meta::RuntimeTypeModel* Create(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::ProtoBuf::Meta::RuntimeTypeModel*(*)(::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_CREATE_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Void set_AllowParseableTypes(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SET_ALLOWPARSEABLETYPES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InferTagFromNameDefault(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SET_INFERTAGFROMNAMEDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		static ::ProtoBuf::Meta::RuntimeTypeModel* get_Default()
		{
			return ((::ProtoBuf::Meta::RuntimeTypeModel*(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_DEFAULT_OFFSET))();
		}

		::System::String* GetSchemaTypeName(::System::Type* BE5323CF34B5C18B, ::ProtoBuf::DataFormat F08F20966A501900, ::System::Boolean ECC161F792D2A843, ::System::Boolean E4A5464586C92332, ::ProtoBuf::Meta::RuntimeTypeModel_CommonImports& EE0E9B3E479FDF93)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*, ::ProtoBuf::DataFormat, ::System::Boolean, ::System::Boolean, ::ProtoBuf::Meta::RuntimeTypeModel_CommonImports&))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GETSCHEMATYPENAME_OFFSET))(this, BE5323CF34B5C18B, F08F20966A501900, ECC161F792D2A843, E4A5464586C92332, EE0E9B3E479FDF93);
		}

		::System::Void AddContention()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_ADDCONTENTION_OFFSET))(this);
		}

		static ::System::Void OnBeforeApplyDefaultBehaviour(::ProtoBuf::Meta::MetaType* E059BF2E1E9E3D05, ::ProtoBuf::Meta::TypeAddedEventArgs*& B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::ProtoBuf::Meta::MetaType*, ::ProtoBuf::Meta::TypeAddedEventArgs*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_ONBEFOREAPPLYDEFAULTBEHAVIOUR_OFFSET))(E059BF2E1E9E3D05, B16B01AD73B7A9C7);
		}

		::ProtoBuf::Meta::MetaType* Add(::System::Type* F001312809ED3B48, ::System::Boolean F46501A867BD01BB)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_ADD_OFFSET))(this, F001312809ED3B48, F46501A867BD01BB);
		}

		::System::Boolean get_AutoAddMissingTypes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_AUTOADDMISSINGTYPES_OFFSET))(this);
		}

		::System::Void remove_LockContended(::ProtoBuf::Meta::LockContentedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::LockContentedEventHandler*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_REMOVE_LOCKCONTENDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_BeforeApplyDefaultBehaviour(::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_REMOVE_BEFOREAPPLYDEFAULTBEHAVIOUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AutoAddProtoContractTypesOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GET_AUTOADDPROTOCONTRACTTYPESONLY_OFFSET))(this);
		}

		::System::Void ResolveListTypes(::System::Type* F001312809ED3B48, ::System::Type*& ECF8505B415F057D, ::System::Type*& F2C49F3BACA11181)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Type*&, ::System::Type*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_RESOLVELISTTYPES_OFFSET))(this, F001312809ED3B48, ECF8505B415F057D, F2C49F3BACA11181);
		}

		static ::System::Void OnAfterApplyDefaultBehaviour(::ProtoBuf::Meta::MetaType* E059BF2E1E9E3D05, ::ProtoBuf::Meta::TypeAddedEventArgs*& B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::ProtoBuf::Meta::MetaType*, ::ProtoBuf::Meta::TypeAddedEventArgs*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_ONAFTERAPPLYDEFAULTBEHAVIOUR_OFFSET))(E059BF2E1E9E3D05, B16B01AD73B7A9C7);
		}

		static ::System::Void OnApplyDefaultBehaviour(::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>* FB24A3D5CE80D662, ::ProtoBuf::Meta::MetaType* E059BF2E1E9E3D05, ::ProtoBuf::Meta::TypeAddedEventArgs*& B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>*, ::ProtoBuf::Meta::MetaType*, ::ProtoBuf::Meta::TypeAddedEventArgs*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_ONAPPLYDEFAULTBEHAVIOUR_OFFSET))(FB24A3D5CE80D662, E059BF2E1E9E3D05, B16B01AD73B7A9C7);
		}

		::ProtoBuf::Meta::MetaType* Create_1(::System::Type* F001312809ED3B48)
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_CREATE_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void SetOption(::System::UInt16 A2BA30312AD26BE7, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SETOPTION_OFFSET))(this, A2BA30312AD26BE7, E195662459BB85EA);
		}

		::System::Void add_BeforeApplyDefaultBehaviour(::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::ProtoBuf::Meta::TypeAddedEventArgs*>*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_ADD_BEFOREAPPLYDEFAULTBEHAVIOUR_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::Serializers::IProtoSerializer* TryGetBasicTypeSerializer(::System::Type* F001312809ED3B48)
		{
			return ((::ProtoBuf::Serializers::IProtoSerializer*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_TRYGETBASICTYPESERIALIZER_OFFSET))(this, F001312809ED3B48);
		}

		::Il2CppArray<::System::Object*>* GetEnumMap(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_GETENUMMAP_OFFSET))(this, F001312809ED3B48);
		}
	};
}
