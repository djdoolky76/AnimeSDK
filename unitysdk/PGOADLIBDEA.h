#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAIMDEDKGML.h"

class NAOKNBEICJB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PGOADLIBDEA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18773ED0)
#define PGOADLIBDEA__CTOR_OFFSET UNITYSDK_OFFSET(0x18773EC0)

inline static constexpr unsigned int PGOADLIBDEA_TypeDefinitionIndex = 83847;

class PGOADLIBDEA : public ::HAIMDEDKGML
{
public:
	::System::Collections::Generic::List_1<::System::Char>* NDMJGMGHFBE; // 0x28
	::System::Boolean KMPFKKPBIFN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOADLIBDEA__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::NAOKNBEICJB* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::NAOKNBEICJB*))((::PBYTE)hIl2Cpp + PGOADLIBDEA_KBMCCJFGBFI_OFFSET))(this, HBJOMBHDEDL);
	}
};
