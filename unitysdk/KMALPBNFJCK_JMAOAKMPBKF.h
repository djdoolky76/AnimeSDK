#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KOMGLFCPDHK;

#define KMALPBNFJCK_JMAOAKMPBKF_EAKKFMAPPMG_OFFSET UNITYSDK_OFFSET(0x17E82D10)
#define KMALPBNFJCK_JMAOAKMPBKF_LILJKJKCNBI_OFFSET UNITYSDK_OFFSET(0x17E82D00)
#define KMALPBNFJCK_JMAOAKMPBKF__CTOR_OFFSET UNITYSDK_OFFSET(0x17E82CF0)

inline static constexpr unsigned int KMALPBNFJCK_JMAOAKMPBKF_TypeDefinitionIndex = 60446;

class KMALPBNFJCK_JMAOAKMPBKF : public ::System::Object
{
public:
	::KOMGLFCPDHK* FEJGHKDKIIL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALPBNFJCK_JMAOAKMPBKF__CTOR_OFFSET))(this);
	}

	::System::Void LILJKJKCNBI(::KOMGLFCPDHK* GALMHOLIHML)
	{
		return ((::System::Void(*)(::PVOID, ::KOMGLFCPDHK*))((::PBYTE)hIl2Cpp + KMALPBNFJCK_JMAOAKMPBKF_LILJKJKCNBI_OFFSET))(this, GALMHOLIHML);
	}

	::System::Boolean EAKKFMAPPMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALPBNFJCK_JMAOAKMPBKF_EAKKFMAPPMG_OFFSET))(this);
	}
};
