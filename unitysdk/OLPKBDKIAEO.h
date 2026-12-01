#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENFCHMFLPFJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OLPKBDKIAEO_NNNJBFJEGEB_OFFSET UNITYSDK_OFFSET(0x1F72D350)
#define OLPKBDKIAEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F72D2D0)

inline static constexpr unsigned int OLPKBDKIAEO_TypeDefinitionIndex = 15483;

class OLPKBDKIAEO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ENFCHMFLPFJ*>* _ANDEIPJMHGD_k__BackingField; // 0x10
	::System::Byte LLLNCBNCNNM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPKBDKIAEO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ENFCHMFLPFJ*>* NNNJBFJEGEB()
	{
		return ((::System::Collections::Generic::List_1<::ENFCHMFLPFJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPKBDKIAEO_NNNJBFJEGEB_OFFSET))(this);
	}
};
