#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectLoadingTask.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLGGGHGPCOK_INFDPPNDPBJ_IFJMOFIKCMO_VISIT_OFFSET UNITYSDK_OFFSET(0x192C6B80)
#define CLGGGHGPCOK_INFDPPNDPBJ_IFJMOFIKCMO__CTOR_OFFSET UNITYSDK_OFFSET(0x192C6B70)

inline static constexpr unsigned int CLGGGHGPCOK_INFDPPNDPBJ_IFJMOFIKCMO_TypeDefinitionIndex = 74012;

class CLGGGHGPCOK_INFDPPNDPBJ_IFJMOFIKCMO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x10
	::System::Int32 ALKIMNABDLL; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* KDGLIEKCDJB, ::System::Int32 PPIDKCEINMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*, ::System::Int32))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_INFDPPNDPBJ_IFJMOFIKCMO__CTOR_OFFSET))(this, KDGLIEKCDJB, PPIDKCEINMM);
	}

	::System::Boolean Visit(::Foundation::ViewObject::ViewObjectLoadingTask KPABMAGOHMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::ViewObjectLoadingTask))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_INFDPPNDPBJ_IFJMOFIKCMO_VISIT_OFFSET))(this, KPABMAGOHMB);
	}
};
