#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FMEODNGPIBH_AAPEBGOJHJI_OFFSET UNITYSDK_OFFSET(0x12D696A0)
#define FMEODNGPIBH_FABMOINDGOA_OFFSET UNITYSDK_OFFSET(0x12D69740)
#define FMEODNGPIBH_KBHDIMHJIBK_OFFSET UNITYSDK_OFFSET(0x12D69410)
#define FMEODNGPIBH_MKMDCAKLGLP_OFFSET UNITYSDK_OFFSET(0x12D69860)
#define FMEODNGPIBH_PHCBNBJAOPM_OFFSET UNITYSDK_OFFSET(0x12D694B0)
#define FMEODNGPIBH__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D69340)

inline static constexpr unsigned int FMEODNGPIBH_TypeDefinitionIndex = 86994;

class FMEODNGPIBH : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_LLGDCHJIKCK()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FMEODNGPIBH_TypeDefinitionIndex)->GetStaticField(0x3FFE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMEODNGPIBH__CCTOR_OFFSET))();
	}

	static ::System::Boolean KBHDIMHJIBK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FMEODNGPIBH_KBHDIMHJIBK_OFFSET))();
	}

	static ::System::Void PHCBNBJAOPM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMEODNGPIBH_PHCBNBJAOPM_OFFSET))();
	}

	static ::System::Void FABMOINDGOA(::System::String* GIKBCCMJHLB)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FMEODNGPIBH_FABMOINDGOA_OFFSET))(GIKBCCMJHLB);
	}

	static ::Il2CppArray<::System::String*>* AAPEBGOJHJI(::System::String* GIKBCCMJHLB)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + FMEODNGPIBH_AAPEBGOJHJI_OFFSET))(GIKBCCMJHLB);
	}

	static ::System::Void MKMDCAKLGLP(::System::String* GIKBCCMJHLB, ::System::Collections::Generic::HashSet_1<::System::String*>* FGOFGONHHBA)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + FMEODNGPIBH_MKMDCAKLGLP_OFFSET))(GIKBCCMJHLB, FGOFGONHHBA);
	}
};
