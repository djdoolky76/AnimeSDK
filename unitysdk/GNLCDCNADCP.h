#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJINGIENEFB.h"
#include "unitysdk/System/ValueType.h"

class PKPBBDALPCF;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNLCDCNADCP_OFIHMAMGLKM_OFFSET UNITYSDK_OFFSET(0x781680)
#define GNLCDCNADCP__CTOR_OFFSET UNITYSDK_OFFSET(0x781660)

inline static constexpr unsigned int GNLCDCNADCP_TypeDefinitionIndex = 43706;

struct alignas(8) GNLCDCNADCP
{
	::PKPBBDALPCF* DJPHNLBEPAG; // 0x10
	::LJINGIENEFB EIANAMJOLPN; // 0x18
	::System::Int32 NOJNLLELPMB; // 0x1C
	::System::Collections::Generic::List_1<::System::Object*>* DOFOHLDLHKM; // 0x20

	::System::Void _ctor(::PKPBBDALPCF* HFPALBLPPOO, ::LJINGIENEFB EOCNODHMMEG, ::System::Int32 KNPLPJHONDI, ::System::Collections::Generic::List_1<::System::Object*>* KPIPMAFLPHB)
	{
		return ((::System::Void(*)(::PVOID, ::PKPBBDALPCF*, ::LJINGIENEFB, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GNLCDCNADCP__CTOR_OFFSET))(this, HFPALBLPPOO, EOCNODHMMEG, KNPLPJHONDI, KPIPMAFLPHB);
	}

	::System::Boolean OFIHMAMGLKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLCDCNADCP_OFIHMAMGLKM_OFFSET))(this);
	}
};
