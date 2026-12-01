#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAMKPEFIDJP_JMDCHAANNFI.h"
#include "unitysdk/System/ValueType.h"

class HAMKPEFIDJP;
namespace System { class Object; }

#define HAMKPEFIDJP_ENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x991870)
#define HAMKPEFIDJP_ENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x4211D0)
#define HAMKPEFIDJP_ENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x9918B0)
#define HAMKPEFIDJP_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9918C0)
#define HAMKPEFIDJP_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x991940)
#define HAMKPEFIDJP_ENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x991860)

inline static constexpr unsigned int HAMKPEFIDJP_Enumerator_TypeDefinitionIndex = 98461;

struct alignas(8) HAMKPEFIDJP_Enumerator
{
	::HAMKPEFIDJP* mgr; // 0x10
	::System::Int32 version; // 0x18
	::HAMKPEFIDJP_JMDCHAANNFI current; // 0x1C
	::System::Int32 minx; // 0x2C
	::System::Int32 miny; // 0x30
	::System::Int32 maxX; // 0x34
	::System::Int32 maxY; // 0x38
	::System::Int32 indexX; // 0x3C
	::System::Int32 indexY; // 0x40
	::System::Int32 indexCell; // 0x44

	::System::Void _ctor(::HAMKPEFIDJP* DAFBBKAMIIH, ::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC, ::System::Int32 AADNDONCICJ)
	{
		return ((::System::Void(*)(::PVOID, ::HAMKPEFIDJP*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HAMKPEFIDJP_ENUMERATOR__CTOR_OFFSET))(this, DAFBBKAMIIH, CLNKAKKJGIA, NOIBMFMJHLC, AADNDONCICJ);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMKPEFIDJP_ENUMERATOR_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMKPEFIDJP_ENUMERATOR_MOVENEXT_OFFSET))(this);
	}

	::HAMKPEFIDJP_JMDCHAANNFI get_Current()
	{
		return ((::HAMKPEFIDJP_JMDCHAANNFI(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMKPEFIDJP_ENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMKPEFIDJP_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMKPEFIDJP_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}
};
