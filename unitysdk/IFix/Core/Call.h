#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace IFix::Core { class ThreadStackInfo; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Object; }
namespace System { class Type; }

#define IFIX_CORE_CALL_BEGINFORSTACK_OFFSET UNITYSDK_OFFSET(0x13CE4D80)
#define IFIX_CORE_CALL_BEGIN_OFFSET UNITYSDK_OFFSET(0x13CE5170)
#define IFIX_CORE_CALL_GETBOOLEAN_OFFSET UNITYSDK_OFFSET(0x13CE5320)
#define IFIX_CORE_CALL_GETBYTE_OFFSET UNITYSDK_OFFSET(0x13CE4F00)
#define IFIX_CORE_CALL_GETCHAR_OFFSET UNITYSDK_OFFSET(0x13CE50C0)
#define IFIX_CORE_CALL_GETDOUBLE_OFFSET UNITYSDK_OFFSET(0x13CE5220)
#define IFIX_CORE_CALL_GETINT16_OFFSET UNITYSDK_OFFSET(0x13CE4DD0)
#define IFIX_CORE_CALL_GETINT32_OFFSET UNITYSDK_OFFSET(0x13CE4E00)
#define IFIX_CORE_CALL_GETINT64_OFFSET UNITYSDK_OFFSET(0x13CE4E60)
#define IFIX_CORE_CALL_GETINTPTR_OFFSET UNITYSDK_OFFSET(0x13CE52F0)
#define IFIX_CORE_CALL_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x13CE55F0)
#define IFIX_CORE_CALL_GETSBYTE_OFFSET UNITYSDK_OFFSET(0x13CE5250)
#define IFIX_CORE_CALL_GETSINGLE_OFFSET UNITYSDK_OFFSET(0x13CE51F0)
#define IFIX_CORE_CALL_GETUINT16_OFFSET UNITYSDK_OFFSET(0x13CE5280)
#define IFIX_CORE_CALL_GETUINT32_OFFSET UNITYSDK_OFFSET(0x13CE4ED0)
#define IFIX_CORE_CALL_GETUINT64_OFFSET UNITYSDK_OFFSET(0x13CE4E30)
#define IFIX_CORE_CALL_PUSHBOOLEAN_OFFSET UNITYSDK_OFFSET(0x13CE54F0)
#define IFIX_CORE_CALL_PUSHBYTE_OFFSET UNITYSDK_OFFSET(0x13CE4F30)
#define IFIX_CORE_CALL_PUSHCHAR_OFFSET UNITYSDK_OFFSET(0x13CE54B0)
#define IFIX_CORE_CALL_PUSHDOUBLE_OFFSET UNITYSDK_OFFSET(0x13CE5350)
#define IFIX_CORE_CALL_PUSHINT16_OFFSET UNITYSDK_OFFSET(0x13CE52B0)
#define IFIX_CORE_CALL_PUSHINT32_OFFSET UNITYSDK_OFFSET(0x13CE4F70)
#define IFIX_CORE_CALL_PUSHINT64_OFFSET UNITYSDK_OFFSET(0x13CE5130)
#define IFIX_CORE_CALL_PUSHINTPTR_OFFSET UNITYSDK_OFFSET(0x13CE50F0)
#define IFIX_CORE_CALL_PUSHOBJECTASRESULT_OFFSET UNITYSDK_OFFSET(0x13CE4E90)
#define IFIX_CORE_CALL_PUSHOBJECT_OFFSET UNITYSDK_OFFSET(0x13CE4FB0)
#define IFIX_CORE_CALL_PUSHREF_OFFSET UNITYSDK_OFFSET(0x13CE5070)
#define IFIX_CORE_CALL_PUSHSBYTE_OFFSET UNITYSDK_OFFSET(0x13CE5570)
#define IFIX_CORE_CALL_PUSHSINGLE_OFFSET UNITYSDK_OFFSET(0x13CE5470)
#define IFIX_CORE_CALL_PUSHUINT16_OFFSET UNITYSDK_OFFSET(0x13CE55B0)
#define IFIX_CORE_CALL_PUSHUINT32_OFFSET UNITYSDK_OFFSET(0x13CE5530)
#define IFIX_CORE_CALL_PUSHUINT64_OFFSET UNITYSDK_OFFSET(0x13CE5390)
#define IFIX_CORE_CALL_PUSHVALUETYPE_OFFSET UNITYSDK_OFFSET(0x13CE4CC0)
#define IFIX_CORE_CALL_UPDATEREFERENCE_OFFSET UNITYSDK_OFFSET(0x13CE53D0)

namespace IFix::Core
{
	inline static constexpr unsigned int Call_TypeDefinitionIndex = 60183;

	struct alignas(8) Call
	{
		::PVOID argumentBase; // 0x10
		::PVOID evaluationStackBase; // 0x18
		::Il2CppArray<::System::Object*>* managedStack; // 0x20
		::PVOID currentTop; // 0x28
		::PVOID topWriteBack; // 0x30

		::System::Void PushValueType(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHVALUETYPE_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		static ::IFix::Core::Call BeginForStack(::IFix::Core::ThreadStackInfo* B8940521042FFDE7)
		{
			return ((::IFix::Core::Call(*)(::IFix::Core::ThreadStackInfo*))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_BEGINFORSTACK_OFFSET))(B8940521042FFDE7);
		}
		*/

		::System::Int16 GetInt16(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int16(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETINT16_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::UInt64 GetUInt64(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETUINT64_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void PushObjectAsResult(::System::Object* E6305A864FEE47A4, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHOBJECTASRESULT_OFFSET))(this, E6305A864FEE47A4, F001312809ED3B48);
		}

		::System::UInt32 GetUInt32(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETUINT32_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Byte GetByte(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETBYTE_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void PushByte(::System::Byte E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHBYTE_OFFSET))(this, E127E220E7FA5ED0);
		}

		::System::Void PushObject(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHOBJECT_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Void PushRef(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHREF_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Char GetChar(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Char(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETCHAR_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void PushIntPtr(::System::IntPtr A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHINTPTR_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Void PushInt32(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHINT32_OFFSET))(this, A9C7618D29BF4DC0);
		}

		/*
		static ::IFix::Core::Call Begin()
		{
			return ((::IFix::Core::Call(*)())((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_BEGIN_OFFSET))();
		}
		*/

		::System::Single GetSingle(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETSINGLE_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Double GetDouble(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Double(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETDOUBLE_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::SByte GetSByte(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::SByte(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETSBYTE_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::UInt16 GetUInt16(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::UInt16(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETUINT16_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void PushInt16(::System::Int16 F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHINT16_OFFSET))(this, F26414C46C419C55);
		}

		::System::IntPtr GetIntPtr(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETINTPTR_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Boolean GetBoolean(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETBOOLEAN_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void PushDouble(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHDOUBLE_OFFSET))(this, AA42009FA25CF70C);
		}

		::System::Void PushUInt64(::System::UInt64 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHUINT64_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Void UpdateReference(::System::Int32 A9B543FB0CE9D405, ::System::Object* E6305A864FEE47A4, ::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::IFix::Core::VirtualMachine*, ::System::Type*))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_UPDATEREFERENCE_OFFSET))(this, A9B543FB0CE9D405, E6305A864FEE47A4, AE8F268BCBB5F8D7, F001312809ED3B48);
		}

		::System::Void PushInt64(::System::Int64 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHINT64_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Void PushSingle(::System::Single F90DB48AA708249E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHSINGLE_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Void PushChar(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHCHAR_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Void PushBoolean(::System::Boolean E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHBOOLEAN_OFFSET))(this, E127E220E7FA5ED0);
		}

		::System::Void PushUInt32(::System::UInt32 B50D82879FF55F4A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHUINT32_OFFSET))(this, B50D82879FF55F4A);
		}

		::System::Int64 GetInt64(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETINT64_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void PushSByte(::System::SByte F6B9AE4BB8478CD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::SByte))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHSBYTE_OFFSET))(this, F6B9AE4BB8478CD7);
		}

		::System::Int32 GetInt32(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETINT32_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void PushUInt16(::System::UInt16 BD19AA84E5ED96EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_PUSHUINT16_OFFSET))(this, BD19AA84E5ED96EC);
		}

		::System::Object* GetObject(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_CALL_GETOBJECT_OFFSET))(this, A9B543FB0CE9D405);
		}
	};
}
