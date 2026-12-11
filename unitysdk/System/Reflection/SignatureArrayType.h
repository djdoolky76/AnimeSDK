#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/SignatureHasElementType.h"

namespace System { class String; }
namespace System::Reflection { class SignatureType; }

#define SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_GETARRAYRANK_OFFSET UNITYSDK_OFFSET(0x1437D970)
#define SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_GET_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x1437D990)
#define SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_GET_ISVARIABLEBOUNDARRAY_OFFSET UNITYSDK_OFFSET(0x1437D950)
#define SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_GET_SUFFIX_OFFSET UNITYSDK_OFFSET(0x1437D9C0)
#define SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_ISARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x1437D9B0)
#define SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_ISBYREFIMPL_OFFSET UNITYSDK_OFFSET(0x1437D980)
#define SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_ISPOINTERIMPL_OFFSET UNITYSDK_OFFSET(0x1437D960)
#define SYSTEM_REFLECTION_SIGNATUREARRAYTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1437D9A0)

namespace System::Reflection
{
	inline static constexpr unsigned int SignatureArrayType_TypeDefinitionIndex = 43202;

	class SignatureArrayType : public ::System::Reflection::SignatureHasElementType
	{
	public:
		::System::Int32 _rank; // 0x20
		::System::Boolean _isMultiDim; // 0x24

		::System::Void _ctor(::System::Reflection::SignatureType* A412C32D4CEA2DF1, ::System::Int32 A38A8C864A0A0DF7, ::System::Boolean F5F1E26C23268C8C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::SignatureType*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREARRAYTYPE__CTOR_OFFSET))(this, A412C32D4CEA2DF1, A38A8C864A0A0DF7, F5F1E26C23268C8C);
		}

		::System::Boolean get_IsVariableBoundArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_GET_ISVARIABLEBOUNDARRAY_OFFSET))(this);
		}

		::System::Boolean IsPointerImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_ISPOINTERIMPL_OFFSET))(this);
		}

		::System::Int32 GetArrayRank()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_GETARRAYRANK_OFFSET))(this);
		}

		::System::Boolean IsByRefImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_ISBYREFIMPL_OFFSET))(this);
		}

		::System::Boolean get_IsSZArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_GET_ISSZARRAY_OFFSET))(this);
		}

		::System::Boolean IsArrayImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_ISARRAYIMPL_OFFSET))(this);
		}

		::System::String* get_Suffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREARRAYTYPE_GET_SUFFIX_OFFSET))(this);
		}
	};
}
