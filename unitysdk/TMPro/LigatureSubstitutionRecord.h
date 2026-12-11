#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define TMPRO_LIGATURESUBSTITUTIONRECORD_GET_COMPONENTGLYPHIDS_OFFSET UNITYSDK_OFFSET(0x14FBC390)
#define TMPRO_LIGATURESUBSTITUTIONRECORD_GET_LIGATUREGLYPHID_OFFSET UNITYSDK_OFFSET(0x14FBC3C0)
#define TMPRO_LIGATURESUBSTITUTIONRECORD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14F91E90)
#define TMPRO_LIGATURESUBSTITUTIONRECORD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14FBC3D0)
#define TMPRO_LIGATURESUBSTITUTIONRECORD_SET_COMPONENTGLYPHIDS_OFFSET UNITYSDK_OFFSET(0x14FBC3B0)
#define TMPRO_LIGATURESUBSTITUTIONRECORD_SET_LIGATUREGLYPHID_OFFSET UNITYSDK_OFFSET(0x14FBC3A0)

namespace TMPro
{
	inline static constexpr unsigned int LigatureSubstitutionRecord_TypeDefinitionIndex = 55737;

	struct alignas(8) LigatureSubstitutionRecord
	{
		::Il2CppArray<::System::UInt32>* m_ComponentGlyphIDs; // 0x10
		::System::UInt32 m_LigatureGlyphID; // 0x18

		/*
		static ::System::Boolean op_Equality(::TMPro::LigatureSubstitutionRecord AFCA99D64D1661F2, ::TMPro::LigatureSubstitutionRecord F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::TMPro::LigatureSubstitutionRecord, ::TMPro::LigatureSubstitutionRecord))((::PBYTE)hIl2Cpp + TMPRO_LIGATURESUBSTITUTIONRECORD_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::Il2CppArray<::System::UInt32>* get_componentGlyphIDs()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_LIGATURESUBSTITUTIONRECORD_GET_COMPONENTGLYPHIDS_OFFSET))(this);
		}

		::System::Void set_ligatureGlyphID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_LIGATURESUBSTITUTIONRECORD_SET_LIGATUREGLYPHID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_componentGlyphIDs(::Il2CppArray<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + TMPRO_LIGATURESUBSTITUTIONRECORD_SET_COMPONENTGLYPHIDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ligatureGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_LIGATURESUBSTITUTIONRECORD_GET_LIGATUREGLYPHID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::TMPro::LigatureSubstitutionRecord AFCA99D64D1661F2, ::TMPro::LigatureSubstitutionRecord F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::TMPro::LigatureSubstitutionRecord, ::TMPro::LigatureSubstitutionRecord))((::PBYTE)hIl2Cpp + TMPRO_LIGATURESUBSTITUTIONRECORD_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
