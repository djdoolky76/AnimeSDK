#pragma once
#include "unitysdk/unitysdk.h"

class AkReflectionPathInfo;

#define AKREFLECTIONPATHINFOARRAY_CLONEINTOREFERENCEFROMINTPTR_OFFSET UNITYSDK_OFFSET(0x6162C30)
#define AKREFLECTIONPATHINFOARRAY_CREATENEWREFERENCEFROMINTPTR_OFFSET UNITYSDK_OFFSET(0x6162D50)
#define AKREFLECTIONPATHINFOARRAY_GET_STRUCTURESIZE_OFFSET UNITYSDK_OFFSET(0x6162D90)
#define AKREFLECTIONPATHINFOARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x6162CC0)

inline static constexpr unsigned int AkReflectionPathInfoArray_TypeDefinitionIndex = 55931;

class AkReflectionPathInfoArray
{
public:
	::System::Void _ctor(::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKREFLECTIONPATHINFOARRAY__CTOR_OFFSET))(this, A8641AFB2F850245);
	}

	::System::Void CloneIntoReferenceFromIntPtr(::System::IntPtr EB1C54802FD3D52D, ::AkReflectionPathInfo* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::AkReflectionPathInfo*))((::PBYTE)hIl2Cpp + AKREFLECTIONPATHINFOARRAY_CLONEINTOREFERENCEFROMINTPTR_OFFSET))(this, EB1C54802FD3D52D, EA7DFFDE8620248D);
	}

	::AkReflectionPathInfo* CreateNewReferenceFromIntPtr(::System::IntPtr EB1C54802FD3D52D)
	{
		return ((::AkReflectionPathInfo*(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKREFLECTIONPATHINFOARRAY_CREATENEWREFERENCEFROMINTPTR_OFFSET))(this, EB1C54802FD3D52D);
	}

	::System::Int32 get_StructureSize()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKREFLECTIONPATHINFOARRAY_GET_STRUCTURESIZE_OFFSET))(this);
	}
};
