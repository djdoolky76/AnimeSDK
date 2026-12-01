#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define KNDDJIHNGKO_GFIAEFBBIEB_OFFSET UNITYSDK_OFFSET(0x1A6F9710)
#define KNDDJIHNGKO_OPKCFJGHNHI_OFFSET UNITYSDK_OFFSET(0x1A6F9660)
#define KNDDJIHNGKO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1A6F9630)
#define KNDDJIHNGKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6F9620)

inline static constexpr unsigned int KNDDJIHNGKO_TypeDefinitionIndex = 63005;

class KNDDJIHNGKO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KNDDJIHNGKO*>* GLIJKNCEKJP; // 0x10
	::KNDDJIHNGKO* DAPMFCODDKH; // 0x18
	::System::Int32 KPJLOFFBGCA; // 0x20

	::System::Void _ctor(::System::Int32 KPJLOFFBGCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNDDJIHNGKO__CTOR_OFFSET))(this, KPJLOFFBGCA);
	}

	::System::Void _ctor_1(::KNDDJIHNGKO* FDLCJLOMDCE)
	{
		return ((::System::Void(*)(::PVOID, ::KNDDJIHNGKO*))((::PBYTE)hIl2Cpp + KNDDJIHNGKO__CTOR_1_OFFSET))(this, FDLCJLOMDCE);
	}

	::System::Void OPKCFJGHNHI(::KNDDJIHNGKO* MOAMBKFIMAA)
	{
		return ((::System::Void(*)(::PVOID, ::KNDDJIHNGKO*))((::PBYTE)hIl2Cpp + KNDDJIHNGKO_OPKCFJGHNHI_OFFSET))(this, MOAMBKFIMAA);
	}

	::System::Void GFIAEFBBIEB(::KNDDJIHNGKO* PDIJFLHKIJC)
	{
		return ((::System::Void(*)(::PVOID, ::KNDDJIHNGKO*))((::PBYTE)hIl2Cpp + KNDDJIHNGKO_GFIAEFBBIEB_OFFSET))(this, PDIJFLHKIJC);
	}
};
