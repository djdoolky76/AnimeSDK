#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOLMANHIJKP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHALMBIINGG_BCCNPNPNPCL_NNNJBFJEGEB_OFFSET UNITYSDK_OFFSET(0x1D55E5D0)
#define PHALMBIINGG_BCCNPNPNPCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55E550)

inline static constexpr unsigned int PHALMBIINGG_BCCNPNPNPCL_TypeDefinitionIndex = 11781;

class PHALMBIINGG_BCCNPNPNPCL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JOLMANHIJKP*>* _ANDEIPJMHGD_k__BackingField; // 0x10
	::System::Byte FCMIEKHPAJN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHALMBIINGG_BCCNPNPNPCL__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JOLMANHIJKP*>* NNNJBFJEGEB()
	{
		return ((::System::Collections::Generic::List_1<::JOLMANHIJKP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHALMBIINGG_BCCNPNPNPCL_NNNJBFJEGEB_OFFSET))(this);
	}
};
