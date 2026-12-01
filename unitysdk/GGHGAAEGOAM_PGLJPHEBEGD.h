#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class FCPFLMLBAMD;
class GGHGAAEGOAM_MIEOBNDFMJK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GGHGAAEGOAM_PGLJPHEBEGD_JLOECDGDBOM_OFFSET UNITYSDK_OFFSET(0x12D93F80)
#define GGHGAAEGOAM_PGLJPHEBEGD_JOJBFDLILFA_OFFSET UNITYSDK_OFFSET(0x12D94020)
#define GGHGAAEGOAM_PGLJPHEBEGD__CTOR_OFFSET UNITYSDK_OFFSET(0x12D93F70)

inline static constexpr unsigned int GGHGAAEGOAM_PGLJPHEBEGD_TypeDefinitionIndex = 46399;

class GGHGAAEGOAM_PGLJPHEBEGD : public ::System::Object
{
public:
	::FCPFLMLBAMD* KODBAKGPAHM; // 0x10
	::GGHGAAEGOAM_MIEOBNDFMJK* LDGNLJEMLJP; // 0x18
	::System::Collections::Generic::List_1<::System::Boolean>* LFMMNICKIEF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_PGLJPHEBEGD__CTOR_OFFSET))(this);
	}

	::System::Void JLOECDGDBOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_PGLJPHEBEGD_JLOECDGDBOM_OFFSET))(this);
	}

	::System::Void JOJBFDLILFA(::UnityEngine::Vector2 IPNPMONADKJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_PGLJPHEBEGD_JOJBFDLILFA_OFFSET))(this, IPNPMONADKJ);
	}
};
