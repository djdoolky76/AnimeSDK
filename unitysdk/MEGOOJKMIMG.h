#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGPCFDNMFJO.h"

class IILBIMDGMMM;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MEGOOJKMIMG_CJEBMCNGIBE_OFFSET UNITYSDK_OFFSET(0x131ED4A0)
#define MEGOOJKMIMG_JLHDIJCNELF_OFFSET UNITYSDK_OFFSET(0x131ED400)
#define MEGOOJKMIMG__CTOR_OFFSET UNITYSDK_OFFSET(0x131ED3F0)

inline static constexpr unsigned int MEGOOJKMIMG_TypeDefinitionIndex = 92390;

class MEGOOJKMIMG : public ::MGPCFDNMFJO
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JNGKKLBCLLH; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* EMKIADOAFIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGOOJKMIMG__CTOR_OFFSET))(this);
	}

	::IILBIMDGMMM* JLHDIJCNELF()
	{
		return ((::IILBIMDGMMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGOOJKMIMG_JLHDIJCNELF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* CJEBMCNGIBE()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGOOJKMIMG_CJEBMCNGIBE_OFFSET))(this);
	}
};
