#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/miHoYo/HYG/DataSharing/PrimitiveType.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_DATASHARING_PRIMITIVE_CALCULATEBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x6A58760)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A58E60)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x6A5AA80)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A598D0)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETBOOL_OFFSET UNITYSDK_OFFSET(0x6A57670)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETDOUBLE_OFFSET UNITYSDK_OFFSET(0x6A57C10)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x6A57940)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A57270)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETINT32_OFFSET UNITYSDK_OFFSET(0x6A57760)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETINT64_OFFSET UNITYSDK_OFFSET(0x6A57A30)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETTYPESIZEINBYTES_OFFSET UNITYSDK_OFFSET(0x6A58360)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETUINT32_OFFSET UNITYSDK_OFFSET(0x6A57850)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETUINT64_OFFSET UNITYSDK_OFFSET(0x6A57B20)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVALUEOBJECT_OFFSET UNITYSDK_OFFSET(0x6A59460)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVECTOR2INT_OFFSET UNITYSDK_OFFSET(0x6A57D00)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVECTOR2_OFFSET UNITYSDK_OFFSET(0x6A57DF0)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVECTOR3INT_OFFSET UNITYSDK_OFFSET(0x6A57060)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVECTOR3_OFFSET UNITYSDK_OFFSET(0x6A57EE0)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x6A59450)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x6A580D0)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A597B0)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A5AB00)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_READDATAFROM_1_OFFSET UNITYSDK_OFFSET(0x6A58480)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_READDATAFROM_OFFSET UNITYSDK_OFFSET(0x6A59160)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_READFROM_OFFSET UNITYSDK_OFFSET(0x6A58200)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SAFETYPECHECK_OFFSET UNITYSDK_OFFSET(0x6A5AD10)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETBOOL_OFFSET UNITYSDK_OFFSET(0x6A57FE0)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETDOUBLE_OFFSET UNITYSDK_OFFSET(0x6A57160)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x6A58C00)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETINT32_OFFSET UNITYSDK_OFFSET(0x6A56E30)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETINT64_OFFSET UNITYSDK_OFFSET(0x6A58670)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETUINT32_OFFSET UNITYSDK_OFFSET(0x6A58110)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETUINT64_OFFSET UNITYSDK_OFFSET(0x6A59360)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETVECTOR2INT_OFFSET UNITYSDK_OFFSET(0x6A5AC20)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETVECTOR2_OFFSET UNITYSDK_OFFSET(0x6A59270)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETVECTOR3INT_OFFSET UNITYSDK_OFFSET(0x6A58AE0)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SETVECTOR3_OFFSET UNITYSDK_OFFSET(0x6A59040)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x6A59260)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x6A58FB0)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A59BE0)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_TYPECHECK_OFFSET UNITYSDK_OFFSET(0x6A56F20)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_WRITEDATATO_1_OFFSET UNITYSDK_OFFSET(0x6A58940)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_WRITEDATATO_OFFSET UNITYSDK_OFFSET(0x6A58840)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A58D10)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A5A980)
#define MIHOYO_HYG_DATASHARING_PRIMITIVE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A5AA10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int Primitive_TypeDefinitionIndex = 33013;

	struct alignas(4) Primitive
	{
		static ::Il2CppArray<::System::Int32>** StaticGet_DataSizes()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Primitive_TypeDefinitionIndex)->GetStaticField(0x18FE0, 2);
		}
		// static const ::System::Int32 Size = 0x10; // 0x0
		// static const ::System::Int32 BoolSize = 0x1; // 0x0
		// static const ::System::Int32 Int32Size = 0x4; // 0x0
		// static const ::System::Int32 UInt32Size = 0x4; // 0x0
		// static const ::System::Int32 FloatSize = 0x4; // 0x0
		// static const ::System::Int32 Int64Size = 0x8; // 0x0
		// static const ::System::Int32 UInt64Size = 0x8; // 0x0
		// static const ::System::Int32 DoubleSize = 0x8; // 0x0
		// static const ::System::Int32 Vector2IntSize = 0x8; // 0x0
		// static const ::System::Int32 Vector3IntSize = 0xC; // 0x0
		// static const ::System::Int32 Vector2Size = 0x8; // 0x0
		// static const ::System::Int32 Vector3Size = 0xC; // 0x0
		// static const ::System::Int32 ByteSize = 0x1; // 0x0
		::miHoYo::HYG::DataSharing::PrimitiveType _dataType; // 0x10
		::System::Boolean _boolValue; // 0x14
		::System::Int32 _intValue; // 0x14
		::System::UInt32 _uintValue; // 0x14
		::System::Single _floatValue; // 0x14
		::System::Int64 _longValue; // 0x14
		::System::UInt64 _ulongValue; // 0x14
		::System::Double _doubleValue; // 0x14
		::UnityEngine::Vector2Int _vector2IntValue; // 0x14
		::UnityEngine::Vector3Int _vector3IntValue; // 0x14
		::UnityEngine::Vector2 _vector2Value; // 0x14
		::UnityEngine::Vector3 _vector3Value; // 0x14
		::System::Byte _byte0; // 0x14
		::System::Byte _byte1; // 0x15
		::System::Byte _byte2; // 0x16
		::System::Byte _byte3; // 0x17
		::System::Byte _byte4; // 0x18
		::System::Byte _byte5; // 0x19
		::System::Byte _byte6; // 0x1A
		::System::Byte _byte7; // 0x1B
		::System::Byte _byte8; // 0x1C
		::System::Byte _byte9; // 0x1D
		::System::Byte _byte10; // 0x1E
		::System::Byte _byte11; // 0x1F

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE__CCTOR_OFFSET))();
		}

		::System::Void SetInt32(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETINT32_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3Int GetVector3Int()
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVECTOR3INT_OFFSET))(this);
		}

		::System::Void TypeCheck(::miHoYo::HYG::DataSharing::PrimitiveType F1C05D11F916753E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::PrimitiveType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_TYPECHECK_OFFSET))(this, F1C05D11F916753E);
		}

		::System::Void SetDouble(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETDOUBLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void SetBool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETBOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetFloat()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETFLOAT_OFFSET))(this);
		}

		::System::Byte get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Vector2Int GetVector2Int()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVECTOR2INT_OFFSET))(this);
		}

		::System::Double GetDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETDOUBLE_OFFSET))(this);
		}

		::System::Void SetUInt32(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETUINT32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 ReadFrom(::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 B6509AEC43CB97D5)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_READFROM_OFFSET))(this, FB7E3A88246FD4A5, B6509AEC43CB97D5);
		}

		::System::Void SetInt64(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETINT64_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 GetTypeSizeInBytes(::miHoYo::HYG::DataSharing::PrimitiveType F001312809ED3B48)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::DataSharing::PrimitiveType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETTYPESIZEINBYTES_OFFSET))(F001312809ED3B48);
		}

		::System::Int32 CalculateByteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_CALCULATEBYTECOUNT_OFFSET))(this);
		}

		::System::Void WriteDataTo(::Il2CppArray<::System::Byte>* A096B8638B8E9B9C, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_WRITEDATATO_OFFSET))(this, A096B8638B8E9B9C, A8641AFB2F850245);
		}

		::System::Void SetVector3Int(::UnityEngine::Vector3Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETVECTOR3INT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetFloat(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETFLOAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 WriteTo(::Il2CppArray<::System::Byte>* A096B8638B8E9B9C, ::System::Int32 BC514BB79B6673CB)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_WRITETO_OFFSET))(this, A096B8638B8E9B9C, BC514BB79B6673CB);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_CLEAR_OFFSET))(this);
		}

		::System::Void SetVector3(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETVECTOR3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReadDataFrom(::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_READDATAFROM_OFFSET))(this, FB7E3A88246FD4A5, A8641AFB2F850245);
		}

		::System::Void set_DataType(::miHoYo::HYG::DataSharing::PrimitiveType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::PrimitiveType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SET_DATATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteDataTo_1(::Il2CppArray<::System::Byte>* A096B8638B8E9B9C, ::System::Int32 BC514BB79B6673CB, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_WRITEDATATO_1_OFFSET))(this, A096B8638B8E9B9C, BC514BB79B6673CB, A8641AFB2F850245);
		}

		::System::Void SetVector2(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETVECTOR2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetUInt64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETUINT64_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 GetInt64()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETINT64_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetVector2()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVECTOR2_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::PrimitiveType get_DataType()
		{
			return ((::miHoYo::HYG::DataSharing::PrimitiveType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GET_DATATYPE_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Object* GetValueObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVALUEOBJECT_OFFSET))(this);
		}

		::System::Boolean GetBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETBOOL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::DataSharing::Primitive AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::Primitive F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::Primitive, ::miHoYo::HYG::DataSharing::Primitive))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 GetUInt32()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETUINT32_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::DataSharing::Primitive EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::Primitive))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::UnityEngine::Vector3 GetVector3()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETVECTOR3_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::DataSharing::Primitive AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::Primitive F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::Primitive, ::miHoYo::HYG::DataSharing::Primitive))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::UInt64 GetUInt64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETUINT64_OFFSET))(this);
		}

		::System::Void ReadDataFrom_1(::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 B6509AEC43CB97D5, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_READDATAFROM_1_OFFSET))(this, FB7E3A88246FD4A5, B6509AEC43CB97D5, A8641AFB2F850245);
		}

		::System::Void SetVector2Int(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SETVECTOR2INT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetInt32()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_GETINT32_OFFSET))(this);
		}

		::System::Boolean SafeTypeCheck(::miHoYo::HYG::DataSharing::PrimitiveType F1C05D11F916753E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::PrimitiveType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_PRIMITIVE_SAFETYPECHECK_OFFSET))(this, F1C05D11F916753E);
		}
	};
}
