#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class LOKMFFPCNKC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DMNJONGFINF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x132780D0)
#define DMNJONGFINF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13277E00)
#define DMNJONGFINF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13277FD0)
#define DMNJONGFINF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13277ED0)
#define DMNJONGFINF__CCTOR_OFFSET UNITYSDK_OFFSET(0x13277E50)
#define DMNJONGFINF__CTOR_OFFSET UNITYSDK_OFFSET(0x13277F40)

inline static constexpr unsigned int DMNJONGFINF_TypeDefinitionIndex = 73429;

class DMNJONGFINF : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x21B; // 0x0
	::System::Collections::Generic::List_1<::LOKMFFPCNKC*>* NDOAKONNDDP; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMNJONGFINF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNJONGFINF__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNJONGFINF_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNJONGFINF_ONCLEAN_OFFSET))(this);
	}

	static ::DMNJONGFINF* GNKOMIEMKDG()
	{
		return ((::DMNJONGFINF*(*)())((::PBYTE)hIl2Cpp + DMNJONGFINF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNJONGFINF_DIOHMLKHOHL_OFFSET))(this);
	}
};
