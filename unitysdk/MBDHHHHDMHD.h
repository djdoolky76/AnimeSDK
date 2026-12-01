#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHPKFKLGGKK_1.h"
#include "unitysdk/System/Object.h"

class FELMBOMOFOK;
namespace System { class Type; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MBDHHHHDMHD_ADD_OFFSET UNITYSDK_OFFSET(0x20EDBE60)
#define MBDHHHHDMHD_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EDBFE0)
#define MBDHHHHDMHD_CONTAINS_OFFSET UNITYSDK_OFFSET(0x20EDC0C0)
#define MBDHHHHDMHD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x20EDC7C0)
#define MBDHHHHDMHD_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20EDC4B0)
#define MBDHHHHDMHD_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x20EDBD70)
#define MBDHHHHDMHD_GGJHDFAOPFJ_OFFSET UNITYSDK_OFFSET(0x20EDC810)
#define MBDHHHHDMHD_OGPNLCLABIM_OFFSET UNITYSDK_OFFSET(0x20EDC910)
#define MBDHHHHDMHD_REMOVE_OFFSET UNITYSDK_OFFSET(0x20EDC640)
#define MBDHHHHDMHD_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION__COPYTO_OFFSET UNITYSDK_OFFSET(0x20EDC230)
#define MBDHHHHDMHD_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION__GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x20EDBE50)
#define MBDHHHHDMHD_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20EDC7B0)
#define MBDHHHHDMHD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x20EDBB70)
#define MBDHHHHDMHD__CTOR_OFFSET UNITYSDK_OFFSET(0x20EDBAE0)

inline static constexpr unsigned int MBDHHHHDMHD_TypeDefinitionIndex = 18700;

class MBDHHHHDMHD : public ::System::Object
{
public:
	::System::Collections::Generic::IDictionary_2<::DHPKFKLGGKK_1<::System::Type*>, ::FELMBOMOFOK*>* LDLHNKGJODF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDHHHHDMHD__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Collections::Generic::IDictionary_2<::DHPKFKLGGKK_1<::System::Type*>, ::FELMBOMOFOK*>* LCDJGKMCPIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::DHPKFKLGGKK_1<::System::Type*>, ::FELMBOMOFOK*>*))((::PBYTE)hIl2Cpp + MBDHHHHDMHD__CTOR_1_OFFSET))(this, LCDJGKMCPIG);
	}

	::System::Int32 get_Count()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_GET_COUNT_OFFSET))(this);
	}

	::System::Boolean System_Collections_Generic_ICollection_Google_Protobuf_Extension__get_IsReadOnly()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION__GET_ISREADONLY_OFFSET))(this);
	}

	::System::Void Add(::FELMBOMOFOK* ECDBGLGGMBF)
	{
		return ((::System::Void(*)(::PVOID, ::FELMBOMOFOK*))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_ADD_OFFSET))(this, ECDBGLGGMBF);
	}

	::System::Void Clear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_CLEAR_OFFSET))(this);
	}

	::System::Boolean Contains(::FELMBOMOFOK* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::FELMBOMOFOK*))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_CONTAINS_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void System_Collections_Generic_ICollection_Google_Protobuf_Extension__CopyTo(::Il2CppArray<::FELMBOMOFOK*>* NGGLKGKPNLJ, ::System::Int32 MHGOAIIDOCO)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::FELMBOMOFOK*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION__COPYTO_OFFSET))(this, NGGLKGKPNLJ, MHGOAIIDOCO);
	}

	::System::Collections::Generic::IEnumerator_1<::FELMBOMOFOK*>* GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::FELMBOMOFOK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_GETENUMERATOR_OFFSET))(this);
	}

	::System::Boolean Remove(::FELMBOMOFOK* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::FELMBOMOFOK*))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_REMOVE_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::MBDHHHHDMHD* DFKGBHLNJNB()
	{
		return ((::MBDHHHHDMHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Boolean GGJHDFAOPFJ(::System::UInt32 CEBDINBGHAG, ::System::Type* KDGLIEKCDJB, ::FELMBOMOFOK*& ECDBGLGGMBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Type*, ::FELMBOMOFOK*&))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_GGJHDFAOPFJ_OFFSET))(this, CEBDINBGHAG, KDGLIEKCDJB, ECDBGLGGMBF);
	}

	::System::Void OGPNLCLABIM(::System::Collections::Generic::IEnumerable_1<::FELMBOMOFOK*>* LDLHNKGJODF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::FELMBOMOFOK*>*))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_OGPNLCLABIM_OFFSET))(this, LDLHNKGJODF);
	}
};
