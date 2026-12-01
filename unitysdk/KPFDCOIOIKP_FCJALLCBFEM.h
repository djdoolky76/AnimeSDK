#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class MMOPEGONCLP;
namespace Foundation::ViewObject { class ViewObject; }

#define KPFDCOIOIKP_FCJALLCBFEM_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x83DCC0)
#define KPFDCOIOIKP_FCJALLCBFEM_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x83DCA0)

inline static constexpr unsigned int KPFDCOIOIKP_FCJALLCBFEM_TypeDefinitionIndex = 42448;

struct alignas(8) KPFDCOIOIKP_FCJALLCBFEM
{
	::MMOPEGONCLP* CCBICNDDAKE; // 0x10
	::Foundation::ViewObject::ViewObject* EEBGKEBJIOD; // 0x18
	::System::UInt16 DPGDNHNHLMF; // 0x20

	::System::Boolean PFNHGPFCJCD(::Foundation::ViewObject::ViewObjectHandle EMAMGBCPLAM)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_FCJALLCBFEM_PFNHGPFCJCD_OFFSET))(this, EMAMGBCPLAM);
	}

	::System::Void IGBJPLONOJB(::MMOPEGONCLP* JBJIBJNEPLI, ::Foundation::ViewObject::ViewObject* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MMOPEGONCLP*, ::Foundation::ViewObject::ViewObject*))((::PBYTE)hIl2Cpp + KPFDCOIOIKP_FCJALLCBFEM_IGBJPLONOJB_OFFSET))(this, JBJIBJNEPLI, FJMKJNLDGLJ);
	}
};
