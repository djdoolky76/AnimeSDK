#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define F2B86B323E43ECAB_AD99AD098CDC87C5_OFFSET UNITYSDK_OFFSET(0xB443350)
#define F2B86B323E43ECAB_B2E98DF422CE10B2_OFFSET UNITYSDK_OFFSET(0xB443320)
#define F2B86B323E43ECAB_B498749394722C1C_OFFSET UNITYSDK_OFFSET(0xB443330)
#define F2B86B323E43ECAB_FDB7D939DB8B8423_OFFSET UNITYSDK_OFFSET(0xB443340)
#define F2B86B323E43ECAB__CTOR_OFFSET UNITYSDK_OFFSET(0xB443310)

inline static constexpr unsigned int F2B86B323E43ECAB_TypeDefinitionIndex = 878;

class F2B86B323E43ECAB : public ::System::Attribute
{
public:
	::System::String* F20EAF88EA7DD60B; // 0x10
	::System::String* E8DF8D4A4D35824D; // 0x18

	::System::Void _ctor(::System::String* BB6172B71179FE72, ::System::String* A76273CA791F500C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F2B86B323E43ECAB__CTOR_OFFSET))(this, BB6172B71179FE72, A76273CA791F500C);
	}

	::System::String* B2E98DF422CE10B2()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B86B323E43ECAB_B2E98DF422CE10B2_OFFSET))(this);
	}

	::System::String* B498749394722C1C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B86B323E43ECAB_B498749394722C1C_OFFSET))(this);
	}

	::System::Void FDB7D939DB8B8423(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F2B86B323E43ECAB_FDB7D939DB8B8423_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void AD99AD098CDC87C5(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F2B86B323E43ECAB_AD99AD098CDC87C5_OFFSET))(this, E195662459BB85EA);
	}
};
