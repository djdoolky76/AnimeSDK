#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ExceptionArgument.h"
#include "unitysdk/System/ExceptionResource.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_THROWHELPER_CREATEARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1FD2C4C0)
#define SYSTEM_THROWHELPER_CREATEARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2C1E0)
#define SYSTEM_THROWHELPER_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2C760)
#define SYSTEM_THROWHELPER_CREATEARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET UNITYSDK_OFFSET(0x1FD2C380)
#define SYSTEM_THROWHELPER_CREATEINDEXOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2C610)
#define SYSTEM_THROWHELPER_CREATEINVALIDOPERATIONEXCEPTION_OUTSTANDINGREFERENCES_OFFSET UNITYSDK_OFFSET(0x1FD2C840)
#define SYSTEM_THROWHELPER_GETARGUMENTNAME_OFFSET UNITYSDK_OFFSET(0x1FD2CBF0)
#define SYSTEM_THROWHELPER_GETRESOURCENAME_OFFSET UNITYSDK_OFFSET(0x1FD2CBA0)
#define SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1FD2C480)
#define SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2CB40)
#define SYSTEM_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2C1A0)
#define SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x1FD2C900)
#define SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_2_OFFSET UNITYSDK_OFFSET(0x1FD2C920)
#define SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2C720)
#define SYSTEM_THROWHELPER_THROWARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET UNITYSDK_OFFSET(0x1FD2C340)
#define SYSTEM_THROWHELPER_THROWINDEXOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2C5C0)
#define SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2CC40)
#define SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_OUTSTANDINGREFERENCES_OFFSET UNITYSDK_OFFSET(0x1FD2C7F0)
#define SYSTEM_THROWHELPER_THROWKEYNOTFOUNDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2CAF0)
#define SYSTEM_THROWHELPER_THROWNOTSUPPORTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2CCA0)
#define SYSTEM_THROWHELPER_THROWWRONGVALUETYPEARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FD2CA20)

namespace System
{
	inline static constexpr unsigned int ThrowHelper_TypeDefinitionIndex = 114;

	class ThrowHelper : public ::System::Object
	{
	public:
		static ::System::Void ThrowArgumentNullException(::System::ExceptionArgument argument)
		{
			return ((::System::Void(*)(::System::ExceptionArgument))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET))(argument);
		}

		static ::System::Exception* CreateArgumentNullException(::System::ExceptionArgument argument)
		{
			return ((::System::Exception*(*)(::System::ExceptionArgument))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_CREATEARGUMENTNULLEXCEPTION_OFFSET))(argument);
		}

		static ::System::Void ThrowArrayTypeMismatchException_ArrayTypeMustBeExactMatch(::System::Type* type)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET))(type);
		}

		static ::System::Exception* CreateArrayTypeMismatchException_ArrayTypeMustBeExactMatch(::System::Type* type)
		{
			return ((::System::Exception*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_CREATEARRAYTYPEMISMATCHEXCEPTION_ARRAYTYPEMUSTBEEXACTMATCH_OFFSET))(type);
		}

		static ::System::Void ThrowArgumentException_InvalidTypeWithPointersNotSupported(::System::Type* type)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET))(type);
		}

		static ::System::Exception* CreateArgumentException_InvalidTypeWithPointersNotSupported(::System::Type* type)
		{
			return ((::System::Exception*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_CREATEARGUMENTEXCEPTION_INVALIDTYPEWITHPOINTERSNOTSUPPORTED_OFFSET))(type);
		}

		static ::System::Void ThrowIndexOutOfRangeException()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWINDEXOUTOFRANGEEXCEPTION_OFFSET))();
		}

		static ::System::Exception* CreateIndexOutOfRangeException()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_CREATEINDEXOUTOFRANGEEXCEPTION_OFFSET))();
		}

		static ::System::Void ThrowArgumentOutOfRangeException(::System::ExceptionArgument argument)
		{
			return ((::System::Void(*)(::System::ExceptionArgument))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_OFFSET))(argument);
		}

		static ::System::Exception* CreateArgumentOutOfRangeException(::System::ExceptionArgument argument)
		{
			return ((::System::Exception*(*)(::System::ExceptionArgument))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET))(argument);
		}

		static ::System::Void ThrowInvalidOperationException_OutstandingReferences()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_OUTSTANDINGREFERENCES_OFFSET))();
		}

		static ::System::Exception* CreateInvalidOperationException_OutstandingReferences()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_CREATEINVALIDOPERATIONEXCEPTION_OUTSTANDINGREFERENCES_OFFSET))();
		}

		static ::System::Void ThrowArgumentOutOfRangeException_1()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_1_OFFSET))();
		}

		static ::System::Void ThrowWrongValueTypeArgumentException(::System::Object* value, ::System::Type* targetType)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWWRONGVALUETYPEARGUMENTEXCEPTION_OFFSET))(value, targetType);
		}

		static ::System::Void ThrowKeyNotFoundException()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWKEYNOTFOUNDEXCEPTION_OFFSET))();
		}

		static ::System::Void ThrowArgumentException(::System::ExceptionResource resource)
		{
			return ((::System::Void(*)(::System::ExceptionResource))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWARGUMENTEXCEPTION_OFFSET))(resource);
		}

		static ::System::Void ThrowArgumentOutOfRangeException_2(::System::ExceptionArgument argument, ::System::ExceptionResource resource)
		{
			return ((::System::Void(*)(::System::ExceptionArgument, ::System::ExceptionResource))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWARGUMENTOUTOFRANGEEXCEPTION_2_OFFSET))(argument, resource);
		}

		static ::System::Void ThrowInvalidOperationException(::System::ExceptionResource resource)
		{
			return ((::System::Void(*)(::System::ExceptionResource))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWINVALIDOPERATIONEXCEPTION_OFFSET))(resource);
		}

		static ::System::Void ThrowNotSupportedException(::System::ExceptionResource resource)
		{
			return ((::System::Void(*)(::System::ExceptionResource))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_THROWNOTSUPPORTEDEXCEPTION_OFFSET))(resource);
		}

		static ::System::String* GetArgumentName(::System::ExceptionArgument argument)
		{
			return ((::System::String*(*)(::System::ExceptionArgument))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_GETARGUMENTNAME_OFFSET))(argument);
		}

		static ::System::String* GetResourceName(::System::ExceptionResource resource)
		{
			return ((::System::String*(*)(::System::ExceptionResource))((::PBYTE)hIl2Cpp + SYSTEM_THROWHELPER_GETRESOURCENAME_OFFSET))(resource);
		}
	};
}
