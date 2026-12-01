#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIFGDNOEEGD;
class FJNGMPPFJMM;
namespace System { template <typename T1, typename T2> class Action_2; }

#define FJPGBLCDEBM___C_KDMLLNIBFOD_OFFSET UNITYSDK_OFFSET(0x12D5F3B0)
#define FJPGBLCDEBM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D5F360)
#define FJPGBLCDEBM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5F3A0)

inline static constexpr unsigned int FJPGBLCDEBM___c_TypeDefinitionIndex = 69904;

class FJPGBLCDEBM___c : public ::System::Object
{
public:
	static ::System::Action_2<::EIFGDNOEEGD*, ::FJNGMPPFJMM*>** StaticGet___9__2_0()
	{
		return (::System::Action_2<::EIFGDNOEEGD*, ::FJNGMPPFJMM*>**)Il2CppClass::FromTypeDefinitionIndex(FJPGBLCDEBM___c_TypeDefinitionIndex)->GetStaticField(0x33570);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FJPGBLCDEBM___c_TypeDefinitionIndex)->GetStaticField(0x33578);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJPGBLCDEBM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJPGBLCDEBM___C__CTOR_OFFSET))(this);
	}

	::System::Void KDMLLNIBFOD(::EIFGDNOEEGD* MDGNKOIMIDJ, ::FJNGMPPFJMM* PBLKCNMNDBN)
	{
		return ((::System::Void(*)(::PVOID, ::EIFGDNOEEGD*, ::FJNGMPPFJMM*))((::PBYTE)hIl2Cpp + FJPGBLCDEBM___C_KDMLLNIBFOD_OFFSET))(this, MDGNKOIMIDJ, PBLKCNMNDBN);
	}
};
