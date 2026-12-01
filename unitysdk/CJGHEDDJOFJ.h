#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class BMPFLKNALGA;
class EJPLAPJFOHK;
class IFONGPBGEOB;
class NELGFAHOJKN_CABOKPDONKE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJGHEDDJOFJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1D6B1460)
#define CJGHEDDJOFJ_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1D6B1280)
#define CJGHEDDJOFJ_IDBAKJMIKON_1_OFFSET UNITYSDK_OFFSET(0x1D6B1A10)
#define CJGHEDDJOFJ_IDBAKJMIKON_2_OFFSET UNITYSDK_OFFSET(0x1D6B0DD0)
#define CJGHEDDJOFJ_IDBAKJMIKON_OFFSET UNITYSDK_OFFSET(0x1D6B0D30)
#define CJGHEDDJOFJ_IGEJPFHMAFH_OFFSET UNITYSDK_OFFSET(0x1D6B22C0)
#define CJGHEDDJOFJ_KAEKPDHGFKA_1_OFFSET UNITYSDK_OFFSET(0x1D6B1310)
#define CJGHEDDJOFJ_KAEKPDHGFKA_OFFSET UNITYSDK_OFFSET(0x1D6B1060)
#define CJGHEDDJOFJ_NBOANCCMIFA_1_OFFSET UNITYSDK_OFFSET(0x1D6B11A0)
#define CJGHEDDJOFJ_NBOANCCMIFA_2_OFFSET UNITYSDK_OFFSET(0x1D6B0B40)
#define CJGHEDDJOFJ_NBOANCCMIFA_OFFSET UNITYSDK_OFFSET(0x1D6B0AB0)
#define CJGHEDDJOFJ_ONSTART_OFFSET UNITYSDK_OFFSET(0x1D6B0850)
#define CJGHEDDJOFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6B08B0)

inline static constexpr unsigned int CJGHEDDJOFJ_TypeDefinitionIndex = 52574;

class CJGHEDDJOFJ : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::EJPLAPJFOHK*>* NJHPOPOOCEL; // 0x18
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::EJPLAPJFOHK*>>* GBPGCFDGPKD; // 0x20
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::EJPLAPJFOHK*>>* HOLBMIEKIAL; // 0x28
	::System::Collections::Generic::List_1<::IFONGPBGEOB*>* JCHDHDANIBG; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EJPLAPJFOHK*>* MGBODOGKAFO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_ONSTART_OFFSET))(this);
	}

	::System::Void NBOANCCMIFA(::System::Int32 EIGKEMPDGDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_NBOANCCMIFA_OFFSET))(this, EIGKEMPDGDD);
	}

	::System::Void IDBAKJMIKON(::IFONGPBGEOB* OIIECNHEGID, ::Il2CppArray<::System::Int32>* MGBODOGKAFO)
	{
		return ((::System::Void(*)(::PVOID, ::IFONGPBGEOB*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_IDBAKJMIKON_OFFSET))(this, OIIECNHEGID, MGBODOGKAFO);
	}

	::System::Void KAEKPDHGFKA(::System::Int32 EIGKEMPDGDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_KAEKPDHGFKA_OFFSET))(this, EIGKEMPDGDD);
	}

	::System::Void NBOANCCMIFA_1(::BMPFLKNALGA* CDAAIFNAIMO)
	{
		return ((::System::Void(*)(::PVOID, ::BMPFLKNALGA*))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_NBOANCCMIFA_1_OFFSET))(this, CDAAIFNAIMO);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void NBOANCCMIFA_2(::NELGFAHOJKN_CABOKPDONKE* FAKOBNJCFFK)
	{
		return ((::System::Void(*)(::PVOID, ::NELGFAHOJKN_CABOKPDONKE*))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_NBOANCCMIFA_2_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Void KAEKPDHGFKA_1(::System::String* EIGKEMPDGDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_KAEKPDHGFKA_1_OFFSET))(this, EIGKEMPDGDD);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_APNOPDLLKKA_OFFSET))(this);
	}

	::System::String* IDBAKJMIKON_1(::IFONGPBGEOB* OIIECNHEGID, ::System::String* CDAAIFNAIMO)
	{
		return ((::System::String*(*)(::PVOID, ::IFONGPBGEOB*, ::System::String*))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_IDBAKJMIKON_1_OFFSET))(this, OIIECNHEGID, CDAAIFNAIMO);
	}

	::System::Void IDBAKJMIKON_2(::System::Int32 CDAAIFNAIMO, ::IFONGPBGEOB* OIIECNHEGID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::IFONGPBGEOB*))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_IDBAKJMIKON_2_OFFSET))(this, CDAAIFNAIMO, OIIECNHEGID);
	}

	::System::Void IGEJPFHMAFH(::IFONGPBGEOB* OIIECNHEGID)
	{
		return ((::System::Void(*)(::PVOID, ::IFONGPBGEOB*))((::PBYTE)hIl2Cpp + CJGHEDDJOFJ_IGEJPFHMAFH_OFFSET))(this, OIIECNHEGID);
	}
};
