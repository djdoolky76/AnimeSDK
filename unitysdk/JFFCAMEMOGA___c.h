#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNMEHEFCKJD;
class FJPKMALHKHO;
namespace System { class Action; }

#define JFFCAMEMOGA___C_DGOFJCDLDCP_OFFSET UNITYSDK_OFFSET(0x20F48600)
#define JFFCAMEMOGA___C_IJOCMCKJNEA_OFFSET UNITYSDK_OFFSET(0x20F485F0)
#define JFFCAMEMOGA___C_LOGMLKBABMA_OFFSET UNITYSDK_OFFSET(0x20F48740)
#define JFFCAMEMOGA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F485A0)
#define JFFCAMEMOGA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20F485E0)

inline static constexpr unsigned int JFFCAMEMOGA___c_TypeDefinitionIndex = 100499;

class JFFCAMEMOGA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JFFCAMEMOGA___c_TypeDefinitionIndex)->GetStaticField(0x56810);
	}
	static ::CNMEHEFCKJD** StaticGet___9__79_0()
	{
		return (::CNMEHEFCKJD**)Il2CppClass::FromTypeDefinitionIndex(JFFCAMEMOGA___c_TypeDefinitionIndex)->GetStaticField(0x56818);
	}
	static ::System::Action** StaticGet___9__53_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JFFCAMEMOGA___c_TypeDefinitionIndex)->GetStaticField(0x56820);
	}
	static ::System::Action** StaticGet___9__32_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JFFCAMEMOGA___c_TypeDefinitionIndex)->GetStaticField(0x56828);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFFCAMEMOGA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCAMEMOGA___C__CTOR_OFFSET))(this);
	}

	::System::Void IJOCMCKJNEA(::FJPKMALHKHO* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FJPKMALHKHO*))((::PBYTE)hIl2Cpp + JFFCAMEMOGA___C_IJOCMCKJNEA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void DGOFJCDLDCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCAMEMOGA___C_DGOFJCDLDCP_OFFSET))(this);
	}

	::System::Void LOGMLKBABMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCAMEMOGA___C_LOGMLKBABMA_OFFSET))(this);
	}
};
