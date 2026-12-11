#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEB13D20DA6E44D0.h"
#include "unitysdk/F1A73053928DC0D7.h"
#include "unitysdk/System/Object.h"

class BBF2011B6F3F80AB;
class F0C8BF79E83793D8;
class F1A525B00A6085C5;
class F2387A7C05ECFD5B;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Linq::Expressions { class ParameterExpression; }

#define A41E02538FDB1F6A_A56708ADFE815047_OFFSET UNITYSDK_OFFSET(0x145543E0)
#define A41E02538FDB1F6A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x14554420)
#define A41E02538FDB1F6A_ACA8070715651BB7_OFFSET UNITYSDK_OFFSET(0x14554410)
#define A41E02538FDB1F6A_B571AD41ECF86D4F_OFFSET UNITYSDK_OFFSET(0x145543D0)
#define A41E02538FDB1F6A_EFA22967E3A487AB_OFFSET UNITYSDK_OFFSET(0x145543F0)
#define A41E02538FDB1F6A_F9DA92B2E419FEC0_OFFSET UNITYSDK_OFFSET(0x14554520)
#define A41E02538FDB1F6A__CCTOR_OFFSET UNITYSDK_OFFSET(0x145544A0)
#define A41E02538FDB1F6A__CTOR_OFFSET UNITYSDK_OFFSET(0x145544C0)

inline static constexpr unsigned int A41E02538FDB1F6A_TypeDefinitionIndex = 54644;

class A41E02538FDB1F6A : public ::System::Object
{
public:
	static ::System::Object** StaticGet_EB30386B2CA51C21()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(A41E02538FDB1F6A_TypeDefinitionIndex)->GetStaticField(0x25490, 2);
	}
	::Il2CppArray<::System::Object*>* FA11D8BF351BD47C; // 0x10
	::Il2CppArray<::F1A525B00A6085C5*>* B0B9ED4ED760DE8D; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>* F7B912F746C5D99D; // 0x20
	::F1A73053928DC0D7 E4FDFD882CA04DEA; // 0x28
	::System::String* A943A1D008E2FCE5; // 0x50
	::Il2CppArray<::AEB13D20DA6E44D0>* A92AFF3D71EB7A39; // 0x58
	::System::Int32 F89688452A4E33EC; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A41E02538FDB1F6A__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::F2387A7C05ECFD5B* FF2446B9F90175B2, ::F1A73053928DC0D7 A0782A8DCC4C725C, ::Il2CppArray<::F1A525B00A6085C5*>* F29DEE3094580AFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::F2387A7C05ECFD5B*, ::F1A73053928DC0D7, ::Il2CppArray<::F1A525B00A6085C5*>*))((::PBYTE)hIl2Cpp + A41E02538FDB1F6A__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, FF2446B9F90175B2, A0782A8DCC4C725C, F29DEE3094580AFE);
	}

	::System::String* B571AD41ECF86D4F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A41E02538FDB1F6A_B571AD41ECF86D4F_OFFSET))(this);
	}

	::System::Int32 A56708ADFE815047()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A41E02538FDB1F6A_A56708ADFE815047_OFFSET))(this);
	}

	::F1A73053928DC0D7 EFA22967E3A487AB()
	{
		return ((::F1A73053928DC0D7(*)(::PVOID))((::PBYTE)hIl2Cpp + A41E02538FDB1F6A_EFA22967E3A487AB_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>* ACA8070715651BB7()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A41E02538FDB1F6A_ACA8070715651BB7_OFFSET))(this);
	}

	::System::Void A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Void(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + A41E02538FDB1F6A_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}

	::System::Int32 F9DA92B2E419FEC0()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A41E02538FDB1F6A_F9DA92B2E419FEC0_OFFSET))(this);
	}
};
