#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IFFDLKAIGPC;
class MMBCLOINFHK;
class OFFKOBMAOPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFFBOJPGBOC_HKFNEIOALAM_OFFSET UNITYSDK_OFFSET(0x20ADDD10)
#define KFFBOJPGBOC__CTOR_OFFSET UNITYSDK_OFFSET(0x20ADDD00)

inline static constexpr unsigned int KFFBOJPGBOC_TypeDefinitionIndex = 29841;

class KFFBOJPGBOC : public ::System::Object
{
public:
	::System::String* HLGOEJGBKFG; // 0x10
	::IFFDLKAIGPC* CJDPLBAFDFG; // 0x18

	::System::Void _ctor(::System::String* HLGOEJGBKFG, ::IFFDLKAIGPC* CJDPLBAFDFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::IFFDLKAIGPC*))((::PBYTE)hIl2Cpp + KFFBOJPGBOC__CTOR_OFFSET))(this, HLGOEJGBKFG, CJDPLBAFDFG);
	}

	::MMBCLOINFHK* HKFNEIOALAM(::OFFKOBMAOPE* JFOCNGJBBPF, ::System::Collections::Generic::List_1<::MMBCLOINFHK*>* LMLACAPGGMP)
	{
		return ((::MMBCLOINFHK*(*)(::PVOID, ::OFFKOBMAOPE*, ::System::Collections::Generic::List_1<::MMBCLOINFHK*>*))((::PBYTE)hIl2Cpp + KFFBOJPGBOC_HKFNEIOALAM_OFFSET))(this, JFOCNGJBBPF, LMLACAPGGMP);
	}
};
