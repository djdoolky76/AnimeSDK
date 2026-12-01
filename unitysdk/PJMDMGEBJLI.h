#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GDHGDINOLAH;
class IIOKFMJPFHB;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PJMDMGEBJLI_INITFORMCONFIG_OFFSET UNITYSDK_OFFSET(0x1CF29450)
#define PJMDMGEBJLI_OCEPKGDHKDN_OFFSET UNITYSDK_OFFSET(0x1CF29AD0)
#define PJMDMGEBJLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF29AC0)

inline static constexpr unsigned int PJMDMGEBJLI_TypeDefinitionIndex = 74979;

class PJMDMGEBJLI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IIOKFMJPFHB*>* OFJBHINEPPP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJMDMGEBJLI__CTOR_OFFSET))(this);
	}

	::System::Boolean InitFormConfig(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::GDHGDINOLAH*& JLNFJAELIPP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::GDHGDINOLAH*&))((::PBYTE)hIl2Cpp + PJMDMGEBJLI_INITFORMCONFIG_OFFSET))(this, GKLLGGAELNG, JLNFJAELIPP);
	}

	::System::Boolean OCEPKGDHKDN(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::GDHGDINOLAH*& JLNFJAELIPP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::GDHGDINOLAH*&))((::PBYTE)hIl2Cpp + PJMDMGEBJLI_OCEPKGDHKDN_OFFSET))(this, GKLLGGAELNG, JLNFJAELIPP);
	}
};
