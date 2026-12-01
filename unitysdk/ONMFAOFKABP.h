#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define ONMFAOFKABP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x15E297C0)
#define ONMFAOFKABP_BMJFFBMIHFO_OFFSET UNITYSDK_OFFSET(0x15E28CC0)
#define ONMFAOFKABP_DCLLNLJGPHM_OFFSET UNITYSDK_OFFSET(0x15E291A0)
#define ONMFAOFKABP_JCCJLLLKFAB_OFFSET UNITYSDK_OFFSET(0x15E29800)
#define ONMFAOFKABP_KINNMNAMJEB_OFFSET UNITYSDK_OFFSET(0x15E298D0)
#define ONMFAOFKABP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15E28A00)
#define ONMFAOFKABP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E28C30)

inline static constexpr unsigned int ONMFAOFKABP_TypeDefinitionIndex = 96245;

class ONMFAOFKABP : public ::System::Object
{
public:
	::Il2CppArray<::System::Boolean>* BIIBLMAMMPL; // 0x10
	::Il2CppArray<::System::Boolean>* BBPLIMFJELJ; // 0x18
	::Il2CppArray<::System::Boolean>* FEIPBOAOKEC; // 0x20
	::System::String* NEOKBGOMAOI; // 0x28
	::Il2CppArray<::System::Boolean>* JNIKGEHDINN; // 0x30
	::System::Boolean OEOJCFGCAPB; // 0x38
	::System::Boolean MFBLFKOMEOH; // 0x39
	::System::Boolean POAHLFPDJBF; // 0x3A
	::System::Boolean PENGGKBMDEL; // 0x3B
	::System::Int32 PNIGFFLBLHM; // 0x3C
	::System::Byte CHHLNPHMICL; // 0x40
	::System::Boolean PFCACNOMNMP; // 0x41
	::System::Boolean HICOKIPFMCM; // 0x42
	::System::Boolean KFBONHCEACE; // 0x43
	::UnityEngine::Vector3 NJEAOHIMEDK; // 0x44
	::UnityEngine::Vector3 ODCOHHBGELL; // 0x50
	::System::Single CIJJIBDPJPA; // 0x5C
	::UnityEngine::Vector2 GADJBMFFLPG; // 0x60
	::System::Boolean DGKMLLELLPK; // 0x68
	::System::Boolean NEHEGCDJOAM; // 0x69
	::System::Boolean HNLHHPJFFGK; // 0x6A
	::System::Boolean HBAEDKHODEB; // 0x6B
	::System::Single DEDJJBGOLJE; // 0x6C
	::UnityEngine::Vector3 JONFEKDEJBO; // 0x70
	::System::Single MFGNPGJLOKM; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFAOFKABP__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFAOFKABP_TOSTRING_OFFSET))(this);
	}

	::System::Void BMJFFBMIHFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFAOFKABP_BMJFFBMIHFO_OFFSET))(this);
	}

	::ONMFAOFKABP* DCLLNLJGPHM(::ONMFAOFKABP* EAOHBFMCCEG)
	{
		return ((::ONMFAOFKABP*(*)(::PVOID, ::ONMFAOFKABP*))((::PBYTE)hIl2Cpp + ONMFAOFKABP_DCLLNLJGPHM_OFFSET))(this, EAOHBFMCCEG);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFAOFKABP_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void JCCJLLLKFAB(::System::Boolean PJFNGJMKJAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONMFAOFKABP_JCCJLLLKFAB_OFFSET))(this, PJFNGJMKJAI);
	}

	::System::Void KINNMNAMJEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFAOFKABP_KINNMNAMJEB_OFFSET))(this);
	}
};
