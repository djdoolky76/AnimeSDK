#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCCOGAJHEND;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class Stream; }

#define IJCIHNJDJAD_AINLLLLHJMJ_OFFSET UNITYSDK_OFFSET(0x169AA9D0)
#define IJCIHNJDJAD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x169AACC0)
#define IJCIHNJDJAD_EDILCCFGBKI_OFFSET UNITYSDK_OFFSET(0x169AABA0)
#define IJCIHNJDJAD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x169A9DE0)
#define IJCIHNJDJAD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x169A9D80)
#define IJCIHNJDJAD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x169A9B40)
#define IJCIHNJDJAD_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x169AA210)
#define IJCIHNJDJAD_GDEMABKBOGN_OFFSET UNITYSDK_OFFSET(0x169AAB10)
#define IJCIHNJDJAD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x169A9BC0)
#define IJCIHNJDJAD_IFKEJEGCJEL_OFFSET UNITYSDK_OFFSET(0x169AA6F0)
#define IJCIHNJDJAD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x169A9F90)
#define IJCIHNJDJAD__CTOR_OFFSET UNITYSDK_OFFSET(0x169AA200)

inline static constexpr unsigned int IJCIHNJDJAD_TypeDefinitionIndex = 82956;

class IJCIHNJDJAD : public ::System::Object
{
public:
	// static const ::System::String* DDBKFFEONAC; // 0x0
	::Il2CppArray<::LCCOGAJHEND*>* DIDMIONDIMH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCIHNJDJAD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_TOSTRING_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IJCIHNJDJAD* GCIKCBLGANE(::System::String* EILEAKJCHOA)
	{
		return ((::IJCIHNJDJAD*(*)(::System::String*))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_GCIKCBLGANE_OFFSET))(EILEAKJCHOA);
	}

	::System::Collections::Generic::List_1<::System::String*>* AINLLLLHJMJ()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_AINLLLLHJMJ_OFFSET))(this);
	}

	static ::System::String* GDEMABKBOGN()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + IJCIHNJDJAD_GDEMABKBOGN_OFFSET))();
	}

	::System::Void EDILCCFGBKI(::System::String* LDLHLNOHIFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_EDILCCFGBKI_OFFSET))(this, LDLHLNOHIFN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_BAFJFFOCDAC_OFFSET))(this);
	}

	static ::Il2CppArray<::System::Byte>* IFKEJEGCJEL(::System::IO::Stream* MBMFEGPFAHA)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + IJCIHNJDJAD_IFKEJEGCJEL_OFFSET))(MBMFEGPFAHA);
	}
};
