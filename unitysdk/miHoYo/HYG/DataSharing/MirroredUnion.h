#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

class F6A5A58D148FA99C;
class F8EE5C19F870F1A6;
class FAE09BADBF0D9870;
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x8956670)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_ARRAYTYPETOVALUETYPE_OFFSET UNITYSDK_OFFSET(0x8956B70)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_ASARRAY_OFFSET UNITYSDK_OFFSET(0x8956580)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_ASVALUE_OFFSET UNITYSDK_OFFSET(0x8958030)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_CALCULATEBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x8956EF0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_CALCULATEDELTABYTECOUNT_OFFSET UNITYSDK_OFFSET(0x8957F00)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x89562D0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x8956CF0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_ERRORGETDATAWITHWRONGTYPE_OFFSET UNITYSDK_OFFSET(0x8957140)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_ERRORUNSUPPORTEDENUMTYPE_OFFSET UNITYSDK_OFFSET(0x89561A0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_ERRORUNSUPPORTEDTYPE_OFFSET UNITYSDK_OFFSET(0x89563C0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_FLUSH_OFFSET UNITYSDK_OFFSET(0x89589A0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_GETARRAYCREATORINDEX_OFFSET UNITYSDK_OFFSET(0x8956AC0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x8957DB0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_GETSTRINGCREATORINDEX_OFFSET UNITYSDK_OFFSET(0x8957280)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_GETVALUECREATORINDEX_OFFSET UNITYSDK_OFFSET(0x8958900)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x89582A0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_GET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x8957020)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_GET_ISARRAY_OFFSET UNITYSDK_OFFSET(0x89582B0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x8956A30)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x89576F0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_ISARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x89564E0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x8956980)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_READDELTAFROM_OFFSET UNITYSDK_OFFSET(0x89586C0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_READFROM_OFFSET UNITYSDK_OFFSET(0x89574C0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_RESET_OFFSET UNITYSDK_OFFSET(0x89568C0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8957030)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_TRYSETOBJECT_OFFSET UNITYSDK_OFFSET(0x8955930)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_VALUETYPETOARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x8958520)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_WRITEDELTATO_OFFSET UNITYSDK_OFFSET(0x8958370)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8957310)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8958120)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION__CTOR_OFFSET UNITYSDK_OFFSET(0x89586B0)
#define MIHOYO_HYG_DATASHARING_MIRROREDUNION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8956B60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int MirroredUnion_TypeDefinitionIndex = 19877;

	class MirroredUnion : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_CopyBuffer()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(MirroredUnion_TypeDefinitionIndex)->GetStaticField(0x6C90, 2);
		}
		static ::Il2CppArray<::System::Func_1<::F8EE5C19F870F1A6*>*>** StaticGet_ValueCreators()
		{
			return (::Il2CppArray<::System::Func_1<::F8EE5C19F870F1A6*>*>**)Il2CppClass::FromTypeDefinitionIndex(MirroredUnion_TypeDefinitionIndex)->GetStaticField(0x6C98, 2);
		}
		static ::Il2CppArray<::System::Func_1<::F8EE5C19F870F1A6*>*>** StaticGet_ArrayCreators()
		{
			return (::Il2CppArray<::System::Func_1<::F8EE5C19F870F1A6*>*>**)Il2CppClass::FromTypeDefinitionIndex(MirroredUnion_TypeDefinitionIndex)->GetStaticField(0x6CA0, 2);
		}
		// static const ::System::Byte MinValueType = 0x1; // 0x0
		// static const ::System::Byte MaxValueType = 0xB; // 0x0
		// static const ::System::Byte MinArrayType = 0x80; // 0x0
		// static const ::System::Byte MaxArrayType = 0x8A; // 0x0
		// static const ::System::Byte ValueToArray = 0x7F; // 0x0
		// static const ::System::Int32 CreatorMaxCount = 0x10; // 0x0
		::F8EE5C19F870F1A6* _data; // 0x10
		::miHoYo::HYG::DataSharing::UnionDataType _dataType; // 0x18
		::System::Boolean _dirtyAfterInit; // 0x19

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION__CTOR_OFFSET))(this);
		}

		::System::Boolean TrySetObject(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_TRYSETOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean IsArrayType(::miHoYo::HYG::DataSharing::UnionDataType B622DBBE53D4CFAB)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_ISARRAYTYPE_OFFSET))(B622DBBE53D4CFAB);
		}

		::F6A5A58D148FA99C* AsArray()
		{
			return ((::F6A5A58D148FA99C*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_ASARRAY_OFFSET))(this);
		}

		static ::miHoYo::HYG::DataSharing::MirroredUnion* Allocate()
		{
			return ((::miHoYo::HYG::DataSharing::MirroredUnion*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_ALLOCATE_OFFSET))();
		}

		static ::System::Boolean IsValueType(::miHoYo::HYG::DataSharing::UnionDataType B622DBBE53D4CFAB)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_ISVALUETYPE_OFFSET))(B622DBBE53D4CFAB);
		}

		::System::Boolean get_IsDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_GET_ISDIRTY_OFFSET))(this);
		}

		static ::System::Int32 GetArrayCreatorIndex(::miHoYo::HYG::DataSharing::UnionDataType F001312809ED3B48)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_GETARRAYCREATORINDEX_OFFSET))(F001312809ED3B48);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Boolean ArrayTypeToValueType(::miHoYo::HYG::DataSharing::UnionDataType FBB51E4A32D88B4B, ::miHoYo::HYG::DataSharing::UnionDataType& A305C6D1845B2700)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::UnionDataType, ::miHoYo::HYG::DataSharing::UnionDataType&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_ARRAYTYPETOVALUETYPE_OFFSET))(FBB51E4A32D88B4B, A305C6D1845B2700);
		}

		static ::System::Void Deallocate(::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_DEALLOCATE_OFFSET))(AB86B43DFE29D347);
		}

		::System::Int32 CalculateByteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_CALCULATEBYTECOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_TOSTRING_OFFSET))(this);
		}

		::System::Void ErrorGetDataWithWrongType(::miHoYo::HYG::DataSharing::UnionDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_ERRORGETDATAWITHWRONGTYPE_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Int32 GetStringCreatorIndex()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_GETSTRINGCREATORINDEX_OFFSET))();
		}

		static ::System::Void ErrorUnsupportedEnumType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_ERRORUNSUPPORTEDENUMTYPE_OFFSET))(F001312809ED3B48);
		}

		::System::Int32 WriteTo(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_WRITETO_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		static ::System::Void ErrorUnsupportedType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_ERRORUNSUPPORTEDTYPE_OFFSET))(F001312809ED3B48);
		}

		::System::Void CopyFrom(::miHoYo::HYG::DataSharing::MirroredUnion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 ReadFrom(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_READFROM_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Boolean get_Initialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_GET_INITIALIZED_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_RESET_OFFSET))(this);
		}

		::System::Object* GetObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_GETOBJECT_OFFSET))(this);
		}

		::System::Int32 CalculateDeltaByteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_CALCULATEDELTABYTECOUNT_OFFSET))(this);
		}

		::FAE09BADBF0D9870* AsValue()
		{
			return ((::FAE09BADBF0D9870*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_ASVALUE_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_DataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_GET_DATATYPE_OFFSET))(this);
		}

		::System::Boolean get_IsArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_GET_ISARRAY_OFFSET))(this);
		}

		::System::Int32 WriteDeltaTo(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_WRITEDELTATO_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		static ::System::Boolean ValueTypeToArrayType(::miHoYo::HYG::DataSharing::UnionDataType A305C6D1845B2700, ::miHoYo::HYG::DataSharing::UnionDataType& FBB51E4A32D88B4B)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::UnionDataType, ::miHoYo::HYG::DataSharing::UnionDataType&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_VALUETYPETOARRAYTYPE_OFFSET))(A305C6D1845B2700, FBB51E4A32D88B4B);
		}

		::System::Int32 ReadDeltaFrom(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_READDELTAFROM_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		static ::System::Int32 GetValueCreatorIndex(::miHoYo::HYG::DataSharing::UnionDataType F001312809ED3B48)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_GETVALUECREATORINDEX_OFFSET))(F001312809ED3B48);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_FLUSH_OFFSET))(this);
		}

		::System::Void Initialize(::miHoYo::HYG::DataSharing::UnionDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_MIRROREDUNION_INITIALIZE_OFFSET))(this, F001312809ED3B48);
		}
	};
}
