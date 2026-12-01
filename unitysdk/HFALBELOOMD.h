#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFALBELOOMD_AAPEBGOJHJI_OFFSET UNITYSDK_OFFSET(0x1C703EF0)
#define HFALBELOOMD_MFLHFCIPFGP_OFFSET UNITYSDK_OFFSET(0x1C703F90)
#define HFALBELOOMD_OFJAJIFDBHG_OFFSET UNITYSDK_OFFSET(0x1C704630)
#define HFALBELOOMD_PHDDCJDKMMG_OFFSET UNITYSDK_OFFSET(0x1C704370)
#define HFALBELOOMD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C703E50)

inline static constexpr unsigned int HFALBELOOMD_TypeDefinitionIndex = 74633;

class HFALBELOOMD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_ACLLFBMAKAG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HFALBELOOMD_TypeDefinitionIndex)->GetStaticField(0x337D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFALBELOOMD__CCTOR_OFFSET))();
	}

	static ::Il2CppArray<::System::String*>* AAPEBGOJHJI(::System::String* MJDFGDCNGLK)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + HFALBELOOMD_AAPEBGOJHJI_OFFSET))(MJDFGDCNGLK);
	}

	static ::System::Void MFLHFCIPFGP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFALBELOOMD_MFLHFCIPFGP_OFFSET))();
	}

	static ::System::Void PHDDCJDKMMG(::System::String* MJDFGDCNGLK, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* FGOFGONHHBA)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HFALBELOOMD_PHDDCJDKMMG_OFFSET))(MJDFGDCNGLK, FGOFGONHHBA);
	}

	static ::System::Void OFJAJIFDBHG(::System::String* MJDFGDCNGLK)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + HFALBELOOMD_OFJAJIFDBHG_OFFSET))(MJDFGDCNGLK);
	}
};
