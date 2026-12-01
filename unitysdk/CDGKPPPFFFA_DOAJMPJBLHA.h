#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class CDGKPPPFFFA_EAMBAEAFNKL;
class OFIKNGFFHBL;

#define CDGKPPPFFFA_DOAJMPJBLHA_JJMBOFBBCKE_OFFSET UNITYSDK_OFFSET(0x15435490)
#define CDGKPPPFFFA_DOAJMPJBLHA__CTOR_OFFSET UNITYSDK_OFFSET(0x15435480)

inline static constexpr unsigned int CDGKPPPFFFA_DOAJMPJBLHA_TypeDefinitionIndex = 49016;

class CDGKPPPFFFA_DOAJMPJBLHA : public ::System::Object
{
public:
	::CDGKPPPFFFA_EAMBAEAFNKL* LDGNLJEMLJP; // 0x10
	::OFIKNGFFHBL* AAFDDNLDIII; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_DOAJMPJBLHA__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> JJMBOFBBCKE(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_DOAJMPJBLHA_JJMBOFBBCKE_OFFSET))(this, LIAKPCCGNHN);
	}
};
