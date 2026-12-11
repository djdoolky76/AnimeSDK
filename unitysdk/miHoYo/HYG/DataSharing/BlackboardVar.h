#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

namespace System { class String; }
namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }

#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_CALCULATEBYTECOUNT_OFFSET UNITYSDK_OFFSET(0xBBA6FE0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_CALCULATEDELTABYTECOUNT_OFFSET UNITYSDK_OFFSET(0xBBA7C20)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xBBA7350)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBBA6A60)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_ERRORCHANGEDATATYPEAFTERINITIALIZATION_OFFSET UNITYSDK_OFFSET(0xBBA6BA0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_FLUSH_OFFSET UNITYSDK_OFFSET(0xBBA6E80)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0xBBA6A40)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_DATA_OFFSET UNITYSDK_OFFSET(0xBBA7820)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0xBBA6B80)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_ISARRAY_OFFSET UNITYSDK_OFFSET(0xBBA7C00)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xBBA72B0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBBA7510)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_LOGREAD_OFFSET UNITYSDK_OFFSET(0xBBA7140)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_LOGWRITE_OFFSET UNITYSDK_OFFSET(0xBBA6F40)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xBBA7770)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_READDELTAFROM_OFFSET UNITYSDK_OFFSET(0xBBA7440)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_READFROM_OFFSET UNITYSDK_OFFSET(0xBBA71E0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_RESET_OFFSET UNITYSDK_OFFSET(0xBBA7090)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBBA7830)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_TRYSETOBJECT_OFFSET UNITYSDK_OFFSET(0xBBA75F0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_WRITEDELTATO_OFFSET UNITYSDK_OFFSET(0xBBA7B30)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_WRITETO_OFFSET UNITYSDK_OFFSET(0xBBA7CD0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA75D0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDVAR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBBA6F30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardVar_TypeDefinitionIndex = 10176;

	class BlackboardVar : public ::System::Object
	{
	public:
		// static const ::System::Boolean AllowDataTypeChangeAfterInitialization = 0x0; // 0x0
		::miHoYo::HYG::Blackboard* owner; // 0x10
		::miHoYo::HYG::DataSharing::MirroredUnion* _data; // 0x18
		::System::Boolean flushedFlag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_DataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_DATATYPE_OFFSET))(this);
		}

		::System::Boolean CopyFrom(::miHoYo::HYG::DataSharing::BlackboardVar* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_FLUSH_OFFSET))(this);
		}

		::System::Void ErrorChangeDataTypeAfterInitialization(::miHoYo::HYG::DataSharing::UnionDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_ERRORCHANGEDATATYPEAFTERINITIALIZATION_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void LogWrite(::miHoYo::HYG::DataSharing::IConfigVar* FD558DFFEE66F902)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::IConfigVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_LOGWRITE_OFFSET))(this, FD558DFFEE66F902);
		}

		::System::Int32 CalculateByteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_CALCULATEBYTECOUNT_OFFSET))(this);
		}

		::System::Boolean get_Initialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_INITIALIZED_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_RESET_OFFSET))(this);
		}

		::System::Void LogRead()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_LOGREAD_OFFSET))(this);
		}

		::System::Int32 ReadFrom(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_READFROM_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Boolean get_IsDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_ISDIRTY_OFFSET))(this);
		}

		::System::Boolean CopyFrom_1(::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_COPYFROM_1_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Int32 ReadDeltaFrom(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_READDELTAFROM_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Void Initialize(::miHoYo::HYG::DataSharing::UnionDataType B622DBBE53D4CFAB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_INITIALIZE_OFFSET))(this, B622DBBE53D4CFAB);
		}

		::System::Boolean TrySetObject(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_TRYSETOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::DataSharing::MirroredUnion* get_Data()
		{
			return ((::miHoYo::HYG::DataSharing::MirroredUnion*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_DATA_OFFSET))(this);
		}

		::System::Void MarkDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_MARKDIRTY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_TOSTRING_OFFSET))(this);
		}

		::System::Int32 WriteDeltaTo(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_WRITEDELTATO_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Boolean get_IsArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_GET_ISARRAY_OFFSET))(this);
		}

		::System::Int32 CalculateDeltaByteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_CALCULATEDELTABYTECOUNT_OFFSET))(this);
		}

		::System::Int32 WriteTo(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDVAR_WRITETO_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}
	};
}
