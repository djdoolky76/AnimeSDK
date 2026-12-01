#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EPINAINBOJB;
namespace System { template <typename T> class Action_1; }

#define LJAIMPKMOCL_HNKIDMBIHKG_CAKABBBKGOD_OFFSET UNITYSDK_OFFSET(0x135F8BD0)
#define LJAIMPKMOCL_HNKIDMBIHKG_HFJBKJDDLOB_OFFSET UNITYSDK_OFFSET(0x135F8B60)
#define LJAIMPKMOCL_HNKIDMBIHKG__CTOR_OFFSET UNITYSDK_OFFSET(0x135F8B50)

inline static constexpr unsigned int LJAIMPKMOCL_HNKIDMBIHKG_TypeDefinitionIndex = 45398;

class LJAIMPKMOCL_HNKIDMBIHKG : public ::System::Object
{
public:
	::System::Action_1<::EPINAINBOJB*>* GGLIFLCPICC; // 0x10
	::System::Action_1<::EPINAINBOJB*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HNKIDMBIHKG__CTOR_OFFSET))(this);
	}

	::System::Void HFJBKJDDLOB(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HNKIDMBIHKG_HFJBKJDDLOB_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void CAKABBBKGOD(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HNKIDMBIHKG_CAKABBBKGOD_OFFSET))(this, FNBDDGINFIM);
	}
};
