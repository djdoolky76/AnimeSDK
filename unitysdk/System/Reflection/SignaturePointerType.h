#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/SignatureHasElementType.h"

namespace System { class String; }
namespace System::Reflection { class SignatureType; }

#define SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_GETARRAYRANK_OFFSET UNITYSDK_OFFSET(0x14255110)
#define SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_GET_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x14255150)
#define SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_GET_ISVARIABLEBOUNDARRAY_OFFSET UNITYSDK_OFFSET(0x14255160)
#define SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_GET_SUFFIX_OFFSET UNITYSDK_OFFSET(0x14255170)
#define SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_ISARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x142550F0)
#define SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_ISBYREFIMPL_OFFSET UNITYSDK_OFFSET(0x142550E0)
#define SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_ISPOINTERIMPL_OFFSET UNITYSDK_OFFSET(0x14255180)
#define SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x14255100)

namespace System::Reflection
{
	inline static constexpr unsigned int SignaturePointerType_TypeDefinitionIndex = 42491;

	class SignaturePointerType : public ::System::Reflection::SignatureHasElementType
	{
	public:
		::System::Void _ctor(::System::Reflection::SignatureType* A412C32D4CEA2DF1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::SignatureType*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE__CTOR_OFFSET))(this, A412C32D4CEA2DF1);
		}

		::System::Boolean IsByRefImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_ISBYREFIMPL_OFFSET))(this);
		}

		::System::Boolean IsArrayImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_ISARRAYIMPL_OFFSET))(this);
		}

		::System::Int32 GetArrayRank()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_GETARRAYRANK_OFFSET))(this);
		}

		::System::Boolean get_IsSZArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_GET_ISSZARRAY_OFFSET))(this);
		}

		::System::Boolean get_IsVariableBoundArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_GET_ISVARIABLEBOUNDARRAY_OFFSET))(this);
		}

		::System::String* get_Suffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_GET_SUFFIX_OFFSET))(this);
		}

		::System::Boolean IsPointerImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREPOINTERTYPE_ISPOINTERIMPL_OFFSET))(this);
		}
	};
}
