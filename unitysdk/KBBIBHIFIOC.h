#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GIPBMOJHEBM;
class GKECMDKHKCK;

#define KBBIBHIFIOC_BHBNFJLCHLH_OFFSET UNITYSDK_OFFSET(0x14AB2E00)
#define KBBIBHIFIOC_GPLIKDCMAKG_OFFSET UNITYSDK_OFFSET(0x14AB2FE0)
#define KBBIBHIFIOC_MMAKIOMPDMM_OFFSET UNITYSDK_OFFSET(0x14AB2F10)
#define KBBIBHIFIOC__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB2DF0)

inline static constexpr unsigned int KBBIBHIFIOC_TypeDefinitionIndex = 44702;

class KBBIBHIFIOC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBIBHIFIOC__CTOR_OFFSET))(this);
	}

	static ::System::Int32 BHBNFJLCHLH()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + KBBIBHIFIOC_BHBNFJLCHLH_OFFSET))();
	}

	static ::GIPBMOJHEBM* MMAKIOMPDMM()
	{
		return ((::GIPBMOJHEBM*(*)())((::PBYTE)hIl2Cpp + KBBIBHIFIOC_MMAKIOMPDMM_OFFSET))();
	}

	static ::GKECMDKHKCK* GPLIKDCMAKG()
	{
		return ((::GKECMDKHKCK*(*)())((::PBYTE)hIl2Cpp + KBBIBHIFIOC_GPLIKDCMAKG_OFFSET))();
	}
};
