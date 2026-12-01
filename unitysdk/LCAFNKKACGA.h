#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACAOHKDECBI;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define LCAFNKKACGA_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x180C0D50)
#define LCAFNKKACGA_MEJKJBPBLPA_1_OFFSET UNITYSDK_OFFSET(0x180C1050)
#define LCAFNKKACGA_MEJKJBPBLPA_OFFSET UNITYSDK_OFFSET(0x180C0CB0)
#define LCAFNKKACGA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x180C0C90)
#define LCAFNKKACGA__CTOR_2_OFFSET UNITYSDK_OFFSET(0x180C0C60)
#define LCAFNKKACGA__CTOR_OFFSET UNITYSDK_OFFSET(0x180C0C30)

inline static constexpr unsigned int LCAFNKKACGA_TypeDefinitionIndex = 54274;

class LCAFNKKACGA : public ::System::Object
{
public:
	::Il2CppArray<::System::String*>* AFDAINBKIHE; // 0x10
	::System::String* DEGFEPAIIAC; // 0x18
	::System::Func_1<::ACAOHKDECBI*>* FCELFLNDIFG; // 0x20
	::System::Boolean ONHALHPHHHN; // 0x28
	::System::Byte _padding0[0x3];
	::System::UInt32 BBOGKKFLJNH; // 0x2C

	::System::Void _ctor(::System::String* GDNBCIDDGGF, ::Il2CppArray<::System::String*>* LGNNKIOBAPM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + LCAFNKKACGA__CTOR_OFFSET))(this, GDNBCIDDGGF, LGNNKIOBAPM);
	}

	::System::Void _ctor_1(::System::Func_1<::ACAOHKDECBI*>* EOPINIEJDNG, ::System::String* GDNBCIDDGGF, ::Il2CppArray<::System::String*>* LGNNKIOBAPM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::ACAOHKDECBI*>*, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + LCAFNKKACGA__CTOR_1_OFFSET))(this, EOPINIEJDNG, GDNBCIDDGGF, LGNNKIOBAPM);
	}

	::System::Void _ctor_2(::System::Func_1<::ACAOHKDECBI*>* EOPINIEJDNG, ::System::String* GDNBCIDDGGF, ::Il2CppArray<::System::String*>* LGNNKIOBAPM, ::System::Boolean CBINDAMKHAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::ACAOHKDECBI*>*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LCAFNKKACGA__CTOR_2_OFFSET))(this, EOPINIEJDNG, GDNBCIDDGGF, LGNNKIOBAPM, CBINDAMKHAF);
	}

	static ::LCAFNKKACGA* MEJKJBPBLPA(::System::String* GDNBCIDDGGF, ::Il2CppArray<::System::String*>* LGNNKIOBAPM)
	{
		return ((::LCAFNKKACGA*(*)(::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + LCAFNKKACGA_MEJKJBPBLPA_OFFSET))(GDNBCIDDGGF, LGNNKIOBAPM);
	}

	::System::Void CLGJDFILACJ(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LCAFNKKACGA_CLGJDFILACJ_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}

	static ::LCAFNKKACGA* MEJKJBPBLPA_1(::System::Func_1<::ACAOHKDECBI*>* EOPINIEJDNG, ::System::String* GDNBCIDDGGF, ::Il2CppArray<::System::String*>* LGNNKIOBAPM)
	{
		return ((::LCAFNKKACGA*(*)(::System::Func_1<::ACAOHKDECBI*>*, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + LCAFNKKACGA_MEJKJBPBLPA_1_OFFSET))(EOPINIEJDNG, GDNBCIDDGGF, LGNNKIOBAPM);
	}
};
