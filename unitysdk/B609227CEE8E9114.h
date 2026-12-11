#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpHidePartSource.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B609227CEE8E9114_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB4F6240)
#define B609227CEE8E9114_A45E4AE6651625EC_OFFSET UNITYSDK_OFFSET(0xB4F5E40)
#define B609227CEE8E9114_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0xB4F5D00)
#define B609227CEE8E9114_A682163274536153_OFFSET UNITYSDK_OFFSET(0xB4F7320)
#define B609227CEE8E9114_A6899BDED872E9D8_OFFSET UNITYSDK_OFFSET(0xB4F6970)
#define B609227CEE8E9114_A71EC49D7046F35A_OFFSET UNITYSDK_OFFSET(0xB4F6750)
#define B609227CEE8E9114_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB4F7060)
#define B609227CEE8E9114_B5DD76581A6FC103_OFFSET UNITYSDK_OFFSET(0xB4F5A70)
#define B609227CEE8E9114_BF7D805B09D03299_OFFSET UNITYSDK_OFFSET(0xB4F7310)
#define B609227CEE8E9114_F0674A7150C7A018_OFFSET UNITYSDK_OFFSET(0xB4F6ED0)
#define B609227CEE8E9114_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB4F6230)
#define B609227CEE8E9114_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB4F5780)
#define B609227CEE8E9114_FA9DF5578D17403C_OFFSET UNITYSDK_OFFSET(0xB4F58B0)
#define B609227CEE8E9114_FC786C1502893C33_OFFSET UNITYSDK_OFFSET(0xB4F6F40)
#define B609227CEE8E9114__CTOR_OFFSET UNITYSDK_OFFSET(0xB4F7330)

inline static constexpr unsigned int B609227CEE8E9114_TypeDefinitionIndex = 7686;

class B609227CEE8E9114 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B059E553700A3842; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* EF64C2B5C806350A; // 0x18
	::System::Collections::Generic::SortedDictionary_2<::System::UInt32, ::System::ValueTuple_2<::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*>>* AAADE4010A7742DF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B609227CEE8E9114__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B609227CEE8E9114_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean FA9DF5578D17403C(::System::UInt32 A66DA54781324E96, ::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + B609227CEE8E9114_FA9DF5578D17403C_OFFSET))(this, A66DA54781324E96, B9691324E8B96282);
	}

	::System::Void B5DD76581A6FC103(::miHoYo::HYG::Entities::DressUpHidePartSource FF234AD3F764F6AB, ::System::Collections::Generic::List_1<::System::UInt32>* AC7341962B47C7D7, ::System::Collections::Generic::List_1<::System::UInt32>* BC2CFDD4AA3F5276)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpHidePartSource, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + B609227CEE8E9114_B5DD76581A6FC103_OFFSET))(this, FF234AD3F764F6AB, AC7341962B47C7D7, BC2CFDD4AA3F5276);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B609227CEE8E9114_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B609227CEE8E9114_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	static ::System::Boolean A71EC49D7046F35A(::System::Collections::Generic::List_1<::System::UInt32>* ED98CF975E7FF3B0, ::System::Int32& A9C7618D29BF4DC0, ::System::UInt32& FF234AD3F764F6AB, ::System::Collections::Generic::List_1<::System::UInt32>*& B1EC299C66132023, ::System::Collections::Generic::List_1<::System::UInt32>*& EB680E754A1DB8BD)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Int32&, ::System::UInt32&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + B609227CEE8E9114_A71EC49D7046F35A_OFFSET))(ED98CF975E7FF3B0, A9C7618D29BF4DC0, FF234AD3F764F6AB, B1EC299C66132023, EB680E754A1DB8BD);
	}

	::System::Void A6899BDED872E9D8(::System::Collections::Generic::List_1<::System::UInt32>* F846B53F2831829D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + B609227CEE8E9114_A6899BDED872E9D8_OFFSET))(this, F846B53F2831829D);
	}

	::System::Boolean F0674A7150C7A018()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B609227CEE8E9114_F0674A7150C7A018_OFFSET))(this);
	}

	::System::Boolean FC786C1502893C33(::miHoYo::HYG::Entities::DressUpHidePartSource FF234AD3F764F6AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpHidePartSource))((::PBYTE)hIl2Cpp + B609227CEE8E9114_FC786C1502893C33_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Boolean A63EBBE2AF894E37(::miHoYo::HYG::Entities::DressUpHidePartSource FF234AD3F764F6AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpHidePartSource))((::PBYTE)hIl2Cpp + B609227CEE8E9114_A63EBBE2AF894E37_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Void A8B27057BAA3CFC7(::System::Collections::Generic::List_1<::System::UInt32>* ED98CF975E7FF3B0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + B609227CEE8E9114_A8B27057BAA3CFC7_OFFSET))(this, ED98CF975E7FF3B0);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* BF7D805B09D03299()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B609227CEE8E9114_BF7D805B09D03299_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* A682163274536153()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B609227CEE8E9114_A682163274536153_OFFSET))(this);
	}

	::System::Void A45E4AE6651625EC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B609227CEE8E9114_A45E4AE6651625EC_OFFSET))(this);
	}
};
