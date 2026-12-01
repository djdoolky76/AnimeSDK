#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Code::Logic::Data::ScriptObject::Level { class BeatMap; }
namespace Code::Logic::Data::ScriptObject::Level { class Pattern; }
namespace Code::Logic::Data::ScriptObject::Level { class SummerEventMonsterSpawnConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HPILMMPOKNH_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x18B25530)
#define HPILMMPOKNH_EIFBDBMDMAJ_1_OFFSET UNITYSDK_OFFSET(0x18B25A70)
#define HPILMMPOKNH_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x18B25760)
#define HPILMMPOKNH_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x18B259D0)
#define HPILMMPOKNH_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x18B25A20)
#define HPILMMPOKNH_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x18B25CE0)

inline static constexpr unsigned int HPILMMPOKNH_TypeDefinitionIndex = 66236;

class HPILMMPOKNH : public ::System::Object
{
public:
	static ::Code::Logic::Data::ScriptObject::Level::SummerEventMonsterSpawnConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::Code::Logic::Data::ScriptObject::Level::SummerEventMonsterSpawnConfig**)Il2CppClass::FromTypeDefinitionIndex(HPILMMPOKNH_TypeDefinitionIndex)->GetStaticField(0x4DBD0);
	}
	static ::System::Boolean* StaticGet_AKFGNBNDIOF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HPILMMPOKNH_TypeDefinitionIndex)->GetStaticField(0x12DC0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HPILMMPOKNH_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean EIFBDBMDMAJ(::System::String* GJAIDBBKNBF, ::Code::Logic::Data::ScriptObject::Level::Pattern*& MPCAEDGFONB)
	{
		return ((::System::Boolean(*)(::System::String*, ::Code::Logic::Data::ScriptObject::Level::Pattern*&))((::PBYTE)hIl2Cpp + HPILMMPOKNH_EIFBDBMDMAJ_OFFSET))(GJAIDBBKNBF, MPCAEDGFONB);
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPILMMPOKNH_IAMCNAPKOPA_OFFSET))();
	}

	static ::System::Boolean EIFBDBMDMAJ_1(::System::String* GJAIDBBKNBF, ::Code::Logic::Data::ScriptObject::Level::BeatMap*& EKLCPBPJLEO)
	{
		return ((::System::Boolean(*)(::System::String*, ::Code::Logic::Data::ScriptObject::Level::BeatMap*&))((::PBYTE)hIl2Cpp + HPILMMPOKNH_EIFBDBMDMAJ_1_OFFSET))(GJAIDBBKNBF, EKLCPBPJLEO);
	}

	static ::System::Void OALFCBHCICA(::System::Single GMDFPPPNGLF, ::System::Action_1<::System::Single>* HMPCJHEOLNJ, ::System::Action_1<::System::String*>* JPHOHPOBAHE, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + HPILMMPOKNH_OALFCBHCICA_OFFSET))(GMDFPPPNGLF, HMPCJHEOLNJ, JPHOHPOBAHE, NEMKIJAJPDC);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPILMMPOKNH_GNGJDGBAFNG_OFFSET))();
	}
};
