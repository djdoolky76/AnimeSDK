#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCCAGBPGEMG_JPLIBLPJOHO.h"
#include "unitysdk/System/Object.h"

class GCCAGBPGEMG_GLNDGBKEIOO;
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define GCCAGBPGEMG_EHBHPEFACCC_JEMHDKHNDBE_OFFSET UNITYSDK_OFFSET(0x1388A9C0)
#define GCCAGBPGEMG_EHBHPEFACCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1388A9B0)

inline static constexpr unsigned int GCCAGBPGEMG_EHBHPEFACCC_TypeDefinitionIndex = 81377;

class GCCAGBPGEMG_EHBHPEFACCC : public ::System::Object
{
public:
	::GCCAGBPGEMG_JPLIBLPJOHO JCACBMCIHFB; // 0x10
	::GCCAGBPGEMG_GLNDGBKEIOO* JOKIHLJDNPP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_EHBHPEFACCC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IList_1<::System::Object*>* JEMHDKHNDBE()
	{
		return ((::System::Collections::Generic::IList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_EHBHPEFACCC_JEMHDKHNDBE_OFFSET))(this);
	}
};
