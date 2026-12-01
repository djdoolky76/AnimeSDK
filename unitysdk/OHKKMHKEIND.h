#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"

class OHKKMHKEIND_LEHCDEDGCBL;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class DBDHGLDHFOD_2;

#define OHKKMHKEIND_FMNAHJBAIPH_OFFSET UNITYSDK_OFFSET(0x17A1A260)
#define OHKKMHKEIND_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x17A1A720)
#define OHKKMHKEIND_JGDECAHHANF_OFFSET UNITYSDK_OFFSET(0x17A1ABD0)
#define OHKKMHKEIND_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17A1A6D0)

inline static constexpr unsigned int OHKKMHKEIND_TypeDefinitionIndex = 82419;

class OHKKMHKEIND : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_AFHDFANIONH()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OHKKMHKEIND_TypeDefinitionIndex)->GetStaticField(0x3CB70);
	}
	static ::DBDHGLDHFOD_2<::System::Int32, ::System::Object*>** StaticGet_KMPEFHMGNHG()
	{
		return (::DBDHGLDHFOD_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OHKKMHKEIND_TypeDefinitionIndex)->GetStaticField(0x3CB78);
	}
	static ::DBDHGLDHFOD_2<::Foundation::ViewObject::GroupMemberIdentifier, ::System::Object*>** StaticGet_KKKNGJMIFCE()
	{
		return (::DBDHGLDHFOD_2<::Foundation::ViewObject::GroupMemberIdentifier, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OHKKMHKEIND_TypeDefinitionIndex)->GetStaticField(0x3CB80);
	}

	static ::System::Void FMNAHJBAIPH(::Foundation::ViewObject::GroupMemberIdentifier EGFHDHDNGLD)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + OHKKMHKEIND_FMNAHJBAIPH_OFFSET))(EGFHDHDNGLD);
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHKKMHKEIND_MJPNJNDNLIE_OFFSET))();
	}

	static ::System::Void FOMLABKAFGI(::System::Int32 HPCCHEPHLNE)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + OHKKMHKEIND_FOMLABKAFGI_OFFSET))(HPCCHEPHLNE);
	}

	static ::System::Void JGDECAHHANF(::OHKKMHKEIND_LEHCDEDGCBL* BDHNJEFFDEG)
	{
		return ((::System::Void(*)(::OHKKMHKEIND_LEHCDEDGCBL*))((::PBYTE)hIl2Cpp + OHKKMHKEIND_JGDECAHHANF_OFFSET))(BDHNJEFFDEG);
	}
};
