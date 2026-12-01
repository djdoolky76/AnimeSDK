#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDEAOMLFJEA.h"
#include "unitysdk/HJHGJOMEBFC.h"

class FBELDCHPJNF;
class GCCFOIOPMHN;
class LGPNIKLLHPO;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KPMBMDBAFIJ_CIKBBIICOLN_1_OFFSET UNITYSDK_OFFSET(0x1F4B1180)
#define KPMBMDBAFIJ_CIKBBIICOLN_2_OFFSET UNITYSDK_OFFSET(0x1F4B1F50)
#define KPMBMDBAFIJ_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x1F4AFDE0)
#define KPMBMDBAFIJ_EANAOEFODOE_1_OFFSET UNITYSDK_OFFSET(0x1F4B0D60)
#define KPMBMDBAFIJ_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x1F4AF970)
#define KPMBMDBAFIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B2F60)

inline static constexpr unsigned int KPMBMDBAFIJ_TypeDefinitionIndex = 97468;

class KPMBMDBAFIJ : public ::HDEAOMLFJEA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMBMDBAFIJ__CTOR_OFFSET))(this);
	}

	::System::Boolean EANAOEFODOE(::FBELDCHPJNF*& KBMNMDEILLF, ::System::Boolean PBHDELKFBCD, ::System::Boolean AOEEKAJOEAM, ::GCCFOIOPMHN* KAOEMKDAOEG, ::System::Collections::Generic::HashSet_1<::System::Int32>* EOPEFGHHIHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::FBELDCHPJNF*&, ::System::Boolean, ::System::Boolean, ::GCCFOIOPMHN*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KPMBMDBAFIJ_EANAOEFODOE_OFFSET))(this, KBMNMDEILLF, PBHDELKFBCD, AOEEKAJOEAM, KAOEMKDAOEG, EOPEFGHHIHP);
	}

	::System::Boolean CIKBBIICOLN(::FBELDCHPJNF* KBMNMDEILLF, ::System::Boolean NPMGJPOFCKJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FBELDCHPJNF*, ::System::Boolean))((::PBYTE)hIl2Cpp + KPMBMDBAFIJ_CIKBBIICOLN_OFFSET))(this, KBMNMDEILLF, NPMGJPOFCKJ);
	}

	::System::Boolean EANAOEFODOE_1(::LGPNIKLLHPO*& NMKAAKADOOL, ::System::Boolean PBHDELKFBCD, ::System::Boolean AOEEKAJOEAM, ::GCCFOIOPMHN* KAOEMKDAOEG, ::System::Collections::Generic::HashSet_1<::System::Int32>* EOPEFGHHIHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGPNIKLLHPO*&, ::System::Boolean, ::System::Boolean, ::GCCFOIOPMHN*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KPMBMDBAFIJ_EANAOEFODOE_1_OFFSET))(this, NMKAAKADOOL, PBHDELKFBCD, AOEEKAJOEAM, KAOEMKDAOEG, EOPEFGHHIHP);
	}

	::System::Boolean CIKBBIICOLN_1(::LGPNIKLLHPO* KBMNMDEILLF, ::System::Boolean NPMGJPOFCKJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGPNIKLLHPO*, ::System::Boolean))((::PBYTE)hIl2Cpp + KPMBMDBAFIJ_CIKBBIICOLN_1_OFFSET))(this, KBMNMDEILLF, NPMGJPOFCKJ);
	}

	::System::Boolean CIKBBIICOLN_2(::HJHGJOMEBFC KBMNMDEILLF, ::System::Boolean NPMGJPOFCKJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJHGJOMEBFC, ::System::Boolean))((::PBYTE)hIl2Cpp + KPMBMDBAFIJ_CIKBBIICOLN_2_OFFSET))(this, KBMNMDEILLF, NPMGJPOFCKJ);
	}
};
