#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NMCJNHLDNMN;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODEEJJDDOJA_ECCPIFLPNFF_ELBFEAALPLO_OFFSET UNITYSDK_OFFSET(0x158F1DA0)
#define ODEEJJDDOJA_ECCPIFLPNFF__CTOR_OFFSET UNITYSDK_OFFSET(0x158F1D90)

inline static constexpr unsigned int ODEEJJDDOJA_ECCPIFLPNFF_TypeDefinitionIndex = 82288;

class ODEEJJDDOJA_ECCPIFLPNFF : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::NMCJNHLDNMN*>* EJDKMCHJHIC; // 0x10
	::System::Action_1<::System::Collections::Generic::IReadOnlyList_1<::NMCJNHLDNMN*>*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEJJDDOJA_ECCPIFLPNFF__CTOR_OFFSET))(this);
	}

	::System::Void ELBFEAALPLO(::System::Collections::Generic::List_1<::System::Int32>* COLCMJNHAOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + ODEEJJDDOJA_ECCPIFLPNFF_ELBFEAALPLO_OFFSET))(this, COLCMJNHAOO);
	}
};
