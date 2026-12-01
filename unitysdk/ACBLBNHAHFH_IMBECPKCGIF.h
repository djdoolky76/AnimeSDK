#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFIJKLECMAB.h"
#include "unitysdk/System/Object.h"

class ACBLBNHAHFH;
namespace System { class String; }

#define ACBLBNHAHFH_IMBECPKCGIF_CDOJDFDIEIO_OFFSET UNITYSDK_OFFSET(0x136D67F0)
#define ACBLBNHAHFH_IMBECPKCGIF_PMAPDKMGPAC_OFFSET UNITYSDK_OFFSET(0x136D6900)
#define ACBLBNHAHFH_IMBECPKCGIF__CTOR_OFFSET UNITYSDK_OFFSET(0x136D67E0)

inline static constexpr unsigned int ACBLBNHAHFH_IMBECPKCGIF_TypeDefinitionIndex = 50796;

class ACBLBNHAHFH_IMBECPKCGIF : public ::System::Object
{
public:
	::Il2CppArray<::KFIJKLECMAB>* GEHMKAMBPLH; // 0x10
	::ACBLBNHAHFH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBLBNHAHFH_IMBECPKCGIF__CTOR_OFFSET))(this);
	}

	::System::Boolean CDOJDFDIEIO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBLBNHAHFH_IMBECPKCGIF_CDOJDFDIEIO_OFFSET))(this);
	}

	::System::String* PMAPDKMGPAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBLBNHAHFH_IMBECPKCGIF_PMAPDKMGPAC_OFFSET))(this);
	}
};
