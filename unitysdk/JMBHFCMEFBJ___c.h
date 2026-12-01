#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABEBHNHEJLG_LKICANGLMHB;
class JMBHFCMEFBJ_FKMGEHGPBLK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define JMBHFCMEFBJ___C_GPKNPANHEII_OFFSET UNITYSDK_OFFSET(0x15B32680)
#define JMBHFCMEFBJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B32630)
#define JMBHFCMEFBJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B32670)

inline static constexpr unsigned int JMBHFCMEFBJ___c_TypeDefinitionIndex = 81286;

class JMBHFCMEFBJ___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Object*, ::System::Object*>** StaticGet___9__6_0()
	{
		return (::System::Func_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(JMBHFCMEFBJ___c_TypeDefinitionIndex)->GetStaticField(0x34930);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JMBHFCMEFBJ___c_TypeDefinitionIndex)->GetStaticField(0x34938);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMBHFCMEFBJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBHFCMEFBJ___C__CTOR_OFFSET))(this);
	}

	::JMBHFCMEFBJ_FKMGEHGPBLK* GPKNPANHEII(::ABEBHNHEJLG_LKICANGLMHB* CLNKAKKJGIA)
	{
		return ((::JMBHFCMEFBJ_FKMGEHGPBLK*(*)(::PVOID, ::ABEBHNHEJLG_LKICANGLMHB*))((::PBYTE)hIl2Cpp + JMBHFCMEFBJ___C_GPKNPANHEII_OFFSET))(this, CLNKAKKJGIA);
	}
};
