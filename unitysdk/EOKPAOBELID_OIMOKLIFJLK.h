#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOKPAOBELID;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOKPAOBELID_OIMOKLIFJLK_GFDNEIKHPHM_OFFSET UNITYSDK_OFFSET(0x19A503F0)
#define EOKPAOBELID_OIMOKLIFJLK__CTOR_OFFSET UNITYSDK_OFFSET(0x19A503E0)

inline static constexpr unsigned int EOKPAOBELID_OIMOKLIFJLK_TypeDefinitionIndex = 39620;

class EOKPAOBELID_OIMOKLIFJLK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NOBGOMGAEPH; // 0x10
	::EOKPAOBELID* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_OIMOKLIFJLK__CTOR_OFFSET))(this);
	}

	::System::Void GFDNEIKHPHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_OIMOKLIFJLK_GFDNEIKHPHM_OFFSET))(this);
	}
};
