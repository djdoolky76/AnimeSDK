#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace StateTreeCore { class StringBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define STATETREECORE_STATETREESTRINGFORMAT_APPENDBOOLEAN_OFFSET UNITYSDK_OFFSET(0x21258380)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDBYTE_OFFSET UNITYSDK_OFFSET(0x21258400)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDCHAR_OFFSET UNITYSDK_OFFSET(0x21258360)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDDOUBLE_OFFSET UNITYSDK_OFFSET(0x21258510)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDINT16_OFFSET UNITYSDK_OFFSET(0x21258420)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDINT32_OFFSET UNITYSDK_OFFSET(0x21258460)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDINT64_OFFSET UNITYSDK_OFFSET(0x212584A0)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDSBYTE_OFFSET UNITYSDK_OFFSET(0x212583E0)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDSINGLE_OFFSET UNITYSDK_OFFSET(0x212584E0)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDSTRING_OFFSET UNITYSDK_OFFSET(0x21258340)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDUINT16_OFFSET UNITYSDK_OFFSET(0x21258440)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDUINT32_OFFSET UNITYSDK_OFFSET(0x21258480)
#define STATETREECORE_STATETREESTRINGFORMAT_APPENDUINT64_OFFSET UNITYSDK_OFFSET(0x212584C0)
#define STATETREECORE_STATETREESTRINGFORMAT_FORMAT_OFFSET UNITYSDK_OFFSET(0x21258310)
#define STATETREECORE_STATETREESTRINGFORMAT_GETBUFFER_OFFSET UNITYSDK_OFFSET(0x212580A0)
#define STATETREECORE_STATETREESTRINGFORMAT_PUSHBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x21258280)

namespace StateTreeCore
{
	inline static constexpr unsigned int StateTreeStringFormat_TypeDefinitionIndex = 32017;

	class StateTreeStringFormat : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Stack_1<::StateTreeCore::StringBuffer*>** StaticGet__bufferPool()
		{
			return (::System::Collections::Generic::Stack_1<::StateTreeCore::StringBuffer*>**)Il2CppClass::FromTypeDefinitionIndex(StateTreeStringFormat_TypeDefinitionIndex)->GetStaticField(0x0);
		}

		static ::StateTreeCore::StringBuffer* GetBuffer()
		{
			return ((::StateTreeCore::StringBuffer*(*)())((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_GETBUFFER_OFFSET))();
		}

		static ::System::Void PushBackBuffer(::StateTreeCore::StringBuffer* buffer)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_PUSHBACKBUFFER_OFFSET))(buffer);
		}

		static ::System::String* Format(::System::String* format)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_FORMAT_OFFSET))(format);
		}

		static ::System::Void AppendString(::StateTreeCore::StringBuffer* buffer, ::System::String* value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDSTRING_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendChar(::StateTreeCore::StringBuffer* buffer, ::System::Char value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDCHAR_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendBoolean(::StateTreeCore::StringBuffer* buffer, ::System::Boolean value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDBOOLEAN_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendSByte(::StateTreeCore::StringBuffer* buffer, ::System::SByte value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::SByte, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDSBYTE_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendByte(::StateTreeCore::StringBuffer* buffer, ::System::Byte value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDBYTE_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendInt16(::StateTreeCore::StringBuffer* buffer, ::System::Int16 value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::Int16, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDINT16_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendUInt16(::StateTreeCore::StringBuffer* buffer, ::System::UInt16 value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::UInt16, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDUINT16_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendInt32(::StateTreeCore::StringBuffer* buffer, ::System::Int32 value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDINT32_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendUInt32(::StateTreeCore::StringBuffer* buffer, ::System::UInt32 value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDUINT32_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendInt64(::StateTreeCore::StringBuffer* buffer, ::System::Int64 value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDINT64_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendUInt64(::StateTreeCore::StringBuffer* buffer, ::System::UInt64 value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDUINT64_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendSingle(::StateTreeCore::StringBuffer* buffer, ::System::Single value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDSINGLE_OFFSET))(buffer, value, precision);
		}

		static ::System::Void AppendDouble(::StateTreeCore::StringBuffer* buffer, ::System::Double value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::StateTreeCore::StringBuffer*, ::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREESTRINGFORMAT_APPENDDOUBLE_OFFSET))(buffer, value, precision);
		}
	};
}
