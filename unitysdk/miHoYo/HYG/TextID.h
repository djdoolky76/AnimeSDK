#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TEXTID_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x6C1F050)
#define MIHOYO_HYG_TEXTID_COMPARETO_OFFSET UNITYSDK_OFFSET(0x6C1E8A0)
#define MIHOYO_HYG_TEXTID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x6C1F030)
#define MIHOYO_HYG_TEXTID_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x6C1F100)
#define MIHOYO_HYG_TEXTID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C1E9E0)
#define MIHOYO_HYG_TEXTID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C1F180)
#define MIHOYO_HYG_TEXTID_GET_HASH_OFFSET UNITYSDK_OFFSET(0x6C1E9C0)
#define MIHOYO_HYG_TEXTID_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x6C1EED0)
#define MIHOYO_HYG_TEXTID_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C1EE30)
#define MIHOYO_HYG_TEXTID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C1EA20)
#define MIHOYO_HYG_TEXTID_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x6C1EBE0)
#define MIHOYO_HYG_TEXTID_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x6C13C40)
#define MIHOYO_HYG_TEXTID_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x6C1EAD0)
#define MIHOYO_HYG_TEXTID_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C1EF90)
#define MIHOYO_HYG_TEXTID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C1ED80)
#define MIHOYO_HYG_TEXTID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C1EC80)
#define MIHOYO_HYG_TEXTID__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C1F110)
#define MIHOYO_HYG_TEXTID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C1EBA0)
#define MIHOYO_HYG_TEXTID__CTOR_OFFSET UNITYSDK_OFFSET(0x6C1E9D0)
#define MIHOYO_HYG_TEXTID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C1ED30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TextID_TypeDefinitionIndex = 33765;

	struct alignas(4) TextID
	{
		static ::System::Int32* StaticGet_EmptyHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextID_TypeDefinitionIndex)->GetStaticField(0x96F8, 1);
		}
		static ::miHoYo::HYG::TextID* StaticGet_Empty()
		{
			return (::miHoYo::HYG::TextID*)Il2CppClass::FromTypeDefinitionIndex(TextID_TypeDefinitionIndex)->GetStaticField(0x96FC, 1);
		}
		::System::Int32 _hash; // 0x10

		::System::Void _ctor(::System::Int32 A558629AC86B2EC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID__CTOR_OFFSET))(this, A558629AC86B2EC8);
		}

		::System::Void _ctor_1(::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID__CTOR_1_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID__CCTOR_OFFSET))();
		}

		::System::Int32 CompareTo(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_COMPARETO_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_hash()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_GET_HASH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::TextID F91819856C862CCF, ::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::TextID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_OP_EQUALITY_OFFSET))(F91819856C862CCF, F26414C46C419C55);
		}
		*/

		/*
		static ::miHoYo::HYG::TextID op_Implicit(::System::String* F26414C46C419C55)
		{
			return ((::miHoYo::HYG::TextID(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_OP_IMPLICIT_OFFSET))(F26414C46C419C55);
		}
		*/

		/*
		static ::System::Int32 op_Implicit_1(::miHoYo::HYG::TextID F91819856C862CCF)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_OP_IMPLICIT_1_OFFSET))(F91819856C862CCF);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::TextID F91819856C862CCF, ::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::TextID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_OP_INEQUALITY_OFFSET))(F91819856C862CCF, F26414C46C419C55);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::TextID EDB1E137FE0ACFC0, ::miHoYo::HYG::TextID AAE6E5C224536671)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::TextID, ::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_OP_EQUALITY_1_OFFSET))(EDB1E137FE0ACFC0, AAE6E5C224536671);
		}
		*/

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_ISEMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::TextID EDB1E137FE0ACFC0, ::miHoYo::HYG::TextID AAE6E5C224536671)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::TextID, ::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_OP_INEQUALITY_1_OFFSET))(EDB1E137FE0ACFC0, AAE6E5C224536671);
		}
		*/

		::System::Boolean Equals_1(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_EQUALS_1_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::TextID op_Implicit_2(::EEF2130EE90ED77F E195662459BB85EA)
		{
			return ((::miHoYo::HYG::TextID(*)(::EEF2130EE90ED77F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_OP_IMPLICIT_2_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		::System::Int32 CompareTo_1(::miHoYo::HYG::TextID EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_COMPARETO_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean Equals_2(::miHoYo::HYG::TextID EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_EQUALS_2_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTID_GETHASHCODE_OFFSET))(this);
		}
	};
}
