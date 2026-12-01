#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AKOOJPHAONA.h"

class JIFLHGAPBFA;
class LMHKCGHADMM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDCPNAFDNEE_DGDGHLJKCDL_OFFSET UNITYSDK_OFFSET(0x1732F640)
#define FDCPNAFDNEE_MKLFIBOIJNF_OFFSET UNITYSDK_OFFSET(0x1732F7C0)
#define FDCPNAFDNEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1732FAE0)

inline static constexpr unsigned int FDCPNAFDNEE_TypeDefinitionIndex = 92827;

class FDCPNAFDNEE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCPNAFDNEE__CTOR_OFFSET))(this);
	}

	::System::Void DGDGHLJKCDL(::LMHKCGHADMM* NDEAPICJNIB, ::AKOOJPHAONA& FEJGHKDKIIL, ::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* GBMBKKNCIKJ, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::LMHKCGHADMM*, ::AKOOJPHAONA&, ::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FDCPNAFDNEE_DGDGHLJKCDL_OFFSET))(this, NDEAPICJNIB, FEJGHKDKIIL, GBMBKKNCIKJ, GBKFBFNDLCL);
	}

	static ::System::Void MKLFIBOIJNF(::LMHKCGHADMM* NDEAPICJNIB, ::AKOOJPHAONA& FEJGHKDKIIL, ::JIFLHGAPBFA* LMGCMELBBOF, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::LMHKCGHADMM*, ::AKOOJPHAONA&, ::JIFLHGAPBFA*, ::System::Boolean))((::PBYTE)hIl2Cpp + FDCPNAFDNEE_MKLFIBOIJNF_OFFSET))(NDEAPICJNIB, FEJGHKDKIIL, LMGCMELBBOF, GBKFBFNDLCL);
	}
};
