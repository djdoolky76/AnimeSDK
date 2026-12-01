#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NNCMBNONPEK;
namespace MoleMole::Config { class InteractEntry; }

#define ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP__CCTOR_OFFSET UNITYSDK_OFFSET(0x155FA2F0)
#define ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP__CTOR_OFFSET UNITYSDK_OFFSET(0x155FA280)

inline static constexpr unsigned int ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP_TypeDefinitionIndex = 96625;

class ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_BMHIFBPOOIJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP_TypeDefinitionIndex)->GetStaticField(0xD910);
	}
	::System::Object* KDPPJJEIIFE; // 0x10
	::MoleMole::Config::InteractEntry* NAKIGGDCMKJ; // 0x18
	::NNCMBNONPEK* BJHOIJKPMHA; // 0x20
	::System::Int32 EODNLNKHOHF; // 0x28
	::System::Boolean AGFMLEPEOGP; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Int32 HCEMEFIAGLI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP__CCTOR_OFFSET))();
	}
};
