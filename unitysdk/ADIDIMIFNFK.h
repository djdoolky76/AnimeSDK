#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPJEEBBMJFK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/System/Nullable_1.h"

class CHJBACEMBBL;

#define ADIDIMIFNFK_DEIJOHGKDEJ_OFFSET UNITYSDK_OFFSET(0x179AA460)
#define ADIDIMIFNFK_DPOIDFJOEPK_OFFSET UNITYSDK_OFFSET(0x179AA4B0)
#define ADIDIMIFNFK_GCHDMPPAKBP_OFFSET UNITYSDK_OFFSET(0x179AA550)
#define ADIDIMIFNFK_JAIGFOMAGLP_OFFSET UNITYSDK_OFFSET(0x179AA500)
#define ADIDIMIFNFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x179AA420)
#define ADIDIMIFNFK__CTOR_OFFSET UNITYSDK_OFFSET(0x179AA400)

inline static constexpr unsigned int ADIDIMIFNFK_TypeDefinitionIndex = 64192;

class ADIDIMIFNFK : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LMCOCAJPDNJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ADIDIMIFNFK_TypeDefinitionIndex)->GetStaticField(0xEA70);
	}
	::OPJEEBBMJFK JHGIBLBPCCG; // 0x10

	::System::Void _ctor(::OPJEEBBMJFK& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::OPJEEBBMJFK&))((::PBYTE)hIl2Cpp + ADIDIMIFNFK__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADIDIMIFNFK__CCTOR_OFFSET))();
	}

	::System::Nullable_1<::System::Single> DEIJOHGKDEJ()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIDIMIFNFK_DEIJOHGKDEJ_OFFSET))(this);
	}

	::System::Nullable_1<::System::Single> DPOIDFJOEPK()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIDIMIFNFK_DPOIDFJOEPK_OFFSET))(this);
	}

	::System::Nullable_1<::System::Single> JAIGFOMAGLP()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIDIMIFNFK_JAIGFOMAGLP_OFFSET))(this);
	}

	::System::Void GCHDMPPAKBP(::CHJBACEMBBL* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::CHJBACEMBBL*))((::PBYTE)hIl2Cpp + ADIDIMIFNFK_GCHDMPPAKBP_OFFSET))(this, HJONGEBNAHE);
	}
};
