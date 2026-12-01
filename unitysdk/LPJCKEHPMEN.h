#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJBFIOIPNMG.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/HACCDNHKJKE.h"

class JLHOCCPKFPD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPJCKEHPMEN_BMGIGDJOAEA_OFFSET UNITYSDK_OFFSET(0x156432A0)
#define LPJCKEHPMEN_CCEABLMGOAJ_OFFSET UNITYSDK_OFFSET(0x156436C0)
#define LPJCKEHPMEN_DPLKOFIHEHK_OFFSET UNITYSDK_OFFSET(0x15642E90)
#define LPJCKEHPMEN_FJOJNOJJOJP_OFFSET UNITYSDK_OFFSET(0x15643630)
#define LPJCKEHPMEN_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x15642EF0)
#define LPJCKEHPMEN_LFPJBOPLKGC_OFFSET UNITYSDK_OFFSET(0x15643770)
#define LPJCKEHPMEN__CTOR_OFFSET UNITYSDK_OFFSET(0x156435D0)

inline static constexpr unsigned int LPJCKEHPMEN_TypeDefinitionIndex = 89370;

class LPJCKEHPMEN : public ::LJBFIOIPNMG
{
public:
	::JLHOCCPKFPD* DOGEEFDEIAD; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* JCDOFKILPIO; // 0x18
	::System::Single FEFDHGOFFMF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJCKEHPMEN__CTOR_OFFSET))(this);
	}

	::System::Boolean DPLKOFIHEHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJCKEHPMEN_DPLKOFIHEHK_OFFSET))(this);
	}

	::HACCDNHKJKE KFACLCGMDDO(::System::Single NBEGCDAHBFN)
	{
		return ((::HACCDNHKJKE(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPJCKEHPMEN_KFACLCGMDDO_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void BMGIGDJOAEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJCKEHPMEN_BMGIGDJOAEA_OFFSET))(this);
	}

	::System::Boolean FJOJNOJJOJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJCKEHPMEN_FJOJNOJJOJP_OFFSET))(this);
	}

	::HACCDNHKJKE CCEABLMGOAJ(::System::Single JHCNJMPAMGC)
	{
		return ((::HACCDNHKJKE(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPJCKEHPMEN_CCEABLMGOAJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LFPJBOPLKGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJCKEHPMEN_LFPJBOPLKGC_OFFSET))(this);
	}
};
