#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/SignatureHasElementType.h"

namespace System { class String; }
namespace System::Reflection { class SignatureType; }

#define SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_GETARRAYRANK_OFFSET UNITYSDK_OFFSET(0x14206570)
#define SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_GET_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x142065B0)
#define SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_GET_ISVARIABLEBOUNDARRAY_OFFSET UNITYSDK_OFFSET(0x14206600)
#define SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_GET_SUFFIX_OFFSET UNITYSDK_OFFSET(0x142065F0)
#define SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_ISARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x142065E0)
#define SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_ISBYREFIMPL_OFFSET UNITYSDK_OFFSET(0x14206560)
#define SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_ISPOINTERIMPL_OFFSET UNITYSDK_OFFSET(0x14206610)
#define SYSTEM_REFLECTION_SIGNATUREBYREFTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x142065C0)

namespace System::Reflection
{
	inline static constexpr unsigned int SignatureByRefType_TypeDefinitionIndex = 42216;

	class SignatureByRefType : public ::System::Reflection::SignatureHasElementType
	{
	public:
		::System::Void _ctor(::System::Reflection::SignatureType* A412C32D4CEA2DF1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::SignatureType*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREBYREFTYPE__CTOR_OFFSET))(this, A412C32D4CEA2DF1);
		}

		::System::Boolean IsByRefImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_ISBYREFIMPL_OFFSET))(this);
		}

		::System::Int32 GetArrayRank()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_GETARRAYRANK_OFFSET))(this);
		}

		::System::Boolean get_IsSZArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_GET_ISSZARRAY_OFFSET))(this);
		}

		::System::Boolean IsArrayImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_ISARRAYIMPL_OFFSET))(this);
		}

		::System::String* get_Suffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_GET_SUFFIX_OFFSET))(this);
		}

		::System::Boolean get_IsVariableBoundArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_GET_ISVARIABLEBOUNDARRAY_OFFSET))(this);
		}

		::System::Boolean IsPointerImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREBYREFTYPE_ISPOINTERIMPL_OFFSET))(this);
		}
	};
}
