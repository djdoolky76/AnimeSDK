#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_MOLMOPGGGAL_LGOMFNLAHHI_OFFSET UNITYSDK_OFFSET(0x18A207D0)
#define IACDMKFJNCH_MOLMOPGGGAL_PFKBLMFMBFH_OFFSET UNITYSDK_OFFSET(0x18A207C0)
#define IACDMKFJNCH_MOLMOPGGGAL_PGDCOKKKCMI_OFFSET UNITYSDK_OFFSET(0x18A208C0)
#define IACDMKFJNCH_MOLMOPGGGAL__CTOR_OFFSET UNITYSDK_OFFSET(0x18A207B0)

inline static constexpr unsigned int IACDMKFJNCH_MOLMOPGGGAL_TypeDefinitionIndex = 52981;

class IACDMKFJNCH_MOLMOPGGGAL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CLPCHEDCGNA; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18
	::System::Boolean NFDMBAJEICL; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 LNLOILAHHLJ; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_MOLMOPGGGAL__CTOR_OFFSET))(this);
	}

	::System::Void PFKBLMFMBFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_MOLMOPGGGAL_PFKBLMFMBFH_OFFSET))(this);
	}

	::System::Void PGDCOKKKCMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_MOLMOPGGGAL_PGDCOKKKCMI_OFFSET))(this);
	}

	::System::Void LGOMFNLAHHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_MOLMOPGGGAL_LGOMFNLAHHI_OFFSET))(this);
	}
};
