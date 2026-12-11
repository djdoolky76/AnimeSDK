#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14AE05B0)
#define SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION_GET_LICENSEDTYPE_OFFSET UNITYSDK_OFFSET(0x14AE0860)
#define SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AE03E0)
#define SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14AE06D0)
#define SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14AE07E0)
#define SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14AE0360)
#define SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE0210)

namespace System::ComponentModel
{
	inline static constexpr unsigned int LicenseException_TypeDefinitionIndex = 50534;

	class LicenseException : public ::System::SystemException
	{
	public:
		::System::Type* type; // 0x90
		::System::Object* instance; // 0x98

		::System::Void _ctor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void _ctor_1(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_1_OFFSET))(this, F001312809ED3B48, F8485DE5DDA91C0A);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_3(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A, ::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Object*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_3_OFFSET))(this, F001312809ED3B48, F8485DE5DDA91C0A, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_4(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION__CTOR_4_OFFSET))(this, F001312809ED3B48, F8485DE5DDA91C0A, E4F2DCCA5EBA2BCF);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Type* get_LicensedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LICENSEEXCEPTION_GET_LICENSEDTYPE_OFFSET))(this);
		}
	};
}
