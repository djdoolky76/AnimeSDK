#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class BPPDMIJCAPF;
class EGPEAIGIHJJ;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define IMMEMLMMOMD___C_DMFDFBIFILI_OFFSET UNITYSDK_OFFSET(0x169BCC60)
#define IMMEMLMMOMD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x169BCC10)
#define IMMEMLMMOMD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x169BCC50)

inline static constexpr unsigned int IMMEMLMMOMD___c_TypeDefinitionIndex = 69694;

class IMMEMLMMOMD___c : public ::System::Object
{
public:
	static ::System::Action_3<::EGPEAIGIHJJ*, ::BPPDMIJCAPF*, ::BDAAJLIICMM*>** StaticGet___9__5_0()
	{
		return (::System::Action_3<::EGPEAIGIHJJ*, ::BPPDMIJCAPF*, ::BDAAJLIICMM*>**)Il2CppClass::FromTypeDefinitionIndex(IMMEMLMMOMD___c_TypeDefinitionIndex)->GetStaticField(0x44020);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IMMEMLMMOMD___c_TypeDefinitionIndex)->GetStaticField(0x44028);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMMEMLMMOMD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMEMLMMOMD___C__CTOR_OFFSET))(this);
	}

	::System::Void DMFDFBIFILI(::EGPEAIGIHJJ* KFBPOGANABI, ::BPPDMIJCAPF* OKLLGNHACBH, ::BDAAJLIICMM* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGPEAIGIHJJ*, ::BPPDMIJCAPF*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + IMMEMLMMOMD___C_DMFDFBIFILI_OFFSET))(this, KFBPOGANABI, OKLLGNHACBH, OFBIHBJCLGD);
	}
};
